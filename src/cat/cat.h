/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-08 18:14:29                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2024-12-23 11:46:49                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/cat/cat.h                *
 *****************************************************************************/

#include <stdbool.h>

#ifndef CAT_H
#define CAT_H

typedef enum { filename_size = 255 } CONSTS;

typedef struct {
  bool flag_b;
  bool flag_e;
  bool flag_n;
  bool flag_s;
  bool flag_t;
  bool flag_v;
  bool flag_E;
  bool flag_T;
} Flags;

void cat(char *filenames[], int files_num, Flags *flags);

#endif
