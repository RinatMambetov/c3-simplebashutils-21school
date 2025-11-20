/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-08 18:14:29                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-04 19:08:11                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/grep/grep.h              *
 *****************************************************************************/

#ifndef GREP_H
#define GREP_H

#include <stdbool.h>

typedef enum { filename_size = 255, pattern_size = 1024 } CONSTS;

typedef struct {
  bool flag_e;
  bool flag_i;
  bool flag_v;
  bool flag_c;
  bool flag_l;
  bool flag_n;
} Flags;

typedef struct {
  char **patterns;
  int pattern_count;
} E_patterns;

typedef struct {
  char **filenames;
  int filename_count;
} Filenames;

void grep(Flags *flags, E_patterns *e_patterns, char *pattern,
          Filenames *filenames);

#endif
