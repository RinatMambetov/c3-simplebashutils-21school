/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-08 18:23:04                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-07 09:10:04                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/grep/grep.c              *
 *****************************************************************************/

#include "grep.h"

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "grep_utils.h"

void grep_file(Flags *flags, E_patterns *e_patterns, char *pattern,
               char *filename, int filename_count) {
  FILE *file = fopen(filename, "r");
  if (file == NULL) {
    perror("File opening error");
    return;
  }

  char *line = NULL;
  size_t len = 0;

  int print_line_amount = 0;
  bool flag_l_print = false;
  int line_num = 0;

  while ((getline(&line, &len, file)) != -1) {
    line_num++;
    if (flags->flag_e && check_e_patterns(line, e_patterns))
      print_line(filename_count, filename, line);
    if (strlen(pattern) == 0) continue;
    if (flags->flag_i && check_flag_i(line, pattern)) {
      print_line(filename_count, filename, line);
    } else if (flags->flag_v && strstr(line, pattern) == NULL) {
      print_line(filename_count, filename, line);
    } else if (flags->flag_c && strstr(line, pattern) != NULL) {
      print_line_amount++;
    } else if (flags->flag_l && strstr(line, pattern) != NULL) {
      flag_l_print = true;
    } else if (flags->flag_n && strstr(line, pattern) != NULL) {
      print_line_with_line_num(filename_count, filename, line, line_num);
    } else if (!(flags->flag_c || flags->flag_i || flags->flag_l ||
                 flags->flag_n || flags->flag_v || flags->flag_e) &&
               strstr(line, pattern) != NULL) {
      print_line(filename_count, filename, line);
    }
  }

  if (flags->flag_c) {
    char line_amount_str[10];
    sprintf(line_amount_str, "%d", print_line_amount);
    print_line(filename_count, filename, line_amount_str);
  }

  if (flags->flag_l && flag_l_print) puts(filename);

  free(line);
  fclose(file);
}

void grep(Flags *flags, E_patterns *e_patterns, char *pattern,
          Filenames *filenames) {
  for (int i = 0; i < filenames->filename_count; i++) {
    grep_file(flags, e_patterns, pattern, filenames->filenames[i],
              filenames->filename_count);
  }
}
