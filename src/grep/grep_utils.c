/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-14 13:47:33                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-07 09:19:18                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/grep/grep_utils.c        *
 *****************************************************************************/

#include "grep_utils.h"

#include <getopt.h>
#include <regex.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../common/utils/utils.h"

int fill_flags_and_e_patterns(int argc, char *argv[], Flags *flags,
                              E_patterns *e_patterns) {
  const char *short_options = "e:ivcln";

  const struct option long_options[] = {{NULL, 0, NULL, 0}};

  int rez;
  int option_index = -1;
  int pattern_index = 0;

  while ((rez = getopt_long(argc, argv, short_options, long_options,
                            &option_index)) != -1) {
    switch (rez) {
      case 'e':
        flags->flag_e = true;
        strncpy(e_patterns->patterns[pattern_index], optarg, pattern_size);
        pattern_index++;
        break;
      case 'i':
        flags->flag_i = true;
        break;
      case 'v':
        flags->flag_v = true;
        break;
      case 'c':
        flags->flag_c = true;
        break;
      case 'l':
        flags->flag_l = true;
        break;
      case 'n':
        flags->flag_n = true;
        break;
      case '?':
      default: {
        fputs("Error: Unknown flag: ", stderr);
        fputc(rez, stderr);
        fputc('\n', stderr);
        return 1;
      };
    };
    option_index = -1;
  };
  return 0;
}

void fill_filenames(int argc, char *argv[], Filenames *filenames) {
  int count = 0;
  for (int i = argc - filenames->filename_count; i < argc; i++) {
    strncpy(filenames->filenames[count], argv[i], filename_size);
    count++;
  }
}

int count_files(int argc, char *argv[]) {
  if (argc == 3) return 1;
  int i = argc - 1;
  for (; i > 0; i--) {
    if (argv[i][0] == '-') break;
  }
  int files_num = argc - i - 2;
  return files_num;
}

int count_e_flags(int argc, char *argv[]) {
  int count = 0;
  for (int i = 1; i < argc; i++) {
    if (argv[i][0] == '-' && strstr(argv[i], "e") != NULL) count++;
  }
  return count;
}

char *get_pattern(Flags *flags, char *argv[]) {
  if (flags->flag_e) {
    return "";
  } else if (!(flags->flag_c || flags->flag_i || flags->flag_l ||
               flags->flag_n || flags->flag_v)) {
    return argv[1];
  } else {
    return argv[2];
  }
}

void print_line(int filename_count, char *filename, char *line) {
  filename_count > 1 ? printf("%s:%s", filename, line) : printf("%s", line);
  if (line[strlen(line) - 1] != '\n') printf("\n");
}

void print_line_with_line_num(int filename_count, char *filename, char *line,
                              int line_num) {
  filename_count > 1 ? printf("%s:%d:%s", filename, line_num, line)
                     : printf("%d:%s", line_num, line);
  if (line[strlen(line) - 1] != '\n') printf("\n");
}

bool check_e_patterns(char *line, E_patterns *e_patterns) {
  char *check_line = strdup(line);
  if (check_line[strlen(check_line) - 1] == '\n')
    check_line[strlen(check_line) - 1] = '\0';
  for (int i = 0; i < e_patterns->pattern_count; i++) {
    char *pattern = e_patterns->patterns[i];
    regex_t regex;
    int rc;
    rc = regcomp(&regex, pattern, REG_BASIC);
    if (rc != 0) {
      printf("Error compiling regular expression\n");
      free(check_line);
      return false;
    }
    rc = regexec(&regex, check_line, 0, NULL, 0);
    if (rc == 0) {
      free(check_line);
      regfree(&regex);
      return true;
    } else if (rc != REG_NOMATCH) {
      printf("Error matching regular expression\n");
    }
    regfree(&regex);
  }
  free(check_line);
  return false;
}

bool check_flag_i(char *line, char *pattern) {
  char *pattern_low = to_lowercase(pattern);
  char *line_low = to_lowercase(line);
  bool result = (strstr(line_low, pattern_low) != NULL);
  free(pattern_low);
  free(line_low);
  return result;
}
