/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-14 13:21:42                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-07 09:22:42                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/cat/cat_utils.h          *
 *****************************************************************************/

#include "cat.h"

#ifndef CAT_UTILS_H
#define CAT_UTILS_H

void fill_filenames(int argc, char *argv[], char *filenames[], int files_num);
int count_files(int argc, char *argv[]);
int fill_flags(int argc, char *argv[], Flags *flags);
int check_flags(Flags *flags);

#endif
