/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-14 13:47:33                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-07 09:22:49                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/cat/cat_utils.c          *
 *****************************************************************************/

#include <getopt.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "cat.h"

void check_flags(Flags *flags) {
  if (flags->flag_E) flags->flag_e = true;
  if (flags->flag_T) flags->flag_t = true;
  if (flags->flag_b) flags->flag_n = false;
}

int fill_flags(int argc, char *argv[], Flags *flags) {
  const char *short_options = "benstvET";

  const struct option long_options[] = {
      {"number", no_argument, NULL, 'n'},
      {"number-nonblank", no_argument, NULL, 'b'},
      {"squeeze-blank", no_argument, NULL, 's'},
      {NULL, 0, NULL, 0}};

  int rez;
  int option_index = -1;

  while ((rez = getopt_long(argc, argv, short_options, long_options,
                            &option_index)) != -1) {
    switch (rez) {
      case 'b':
        flags->flag_b = true;
        break;
      case 'e':
        flags->flag_e = true;
        break;
      case 'n':
        flags->flag_n = true;
        break;
      case 's':
        flags->flag_s = true;
        break;
      case 't':
        flags->flag_t = true;
        break;
      case 'v':
        flags->flag_v = true;
        break;
      case 'E':
        flags->flag_E = true;
        break;
      case 'T':
        flags->flag_T = true;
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

void fill_filenames(int argc, char *argv[], char *filenames[], int files_num) {
  for (int i = 1; i < argc; i++) {
    if (argv[i][0] == '-') {
      continue;
    } else {
      for (int j = 0; j < files_num; j++) {
        strncpy(filenames[j], argv[i + j], filename_size);
      }
      break;
    }
  }
}

int count_files(int argc, char *argv[]) {
  int i = 1;
  for (; i < argc; i++) {
    if (argv[i][0] != '-') break;
  }
  int files_num = argc - i;
  return files_num;
}
