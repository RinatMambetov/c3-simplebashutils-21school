/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-08 18:11:12                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-07 09:21:40                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/cat/main.c               *
 *****************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../common/utils/utils.h"
#include "cat.h"
#include "cat_utils.h"

int main(int argc, char *argv[]) {
  if (argc < 2) {
    fputs("Error: Usage s21_cat <flags [-benst]> <filename>\n", stderr);
    return 1;
  }
  Flags flags = {false};
  int files_num = count_files(argc, argv);
  char **filenames = get_memory(files_num, filename_size);
  if (filenames == NULL) return 1;
  if (fill_flags(argc, argv, &flags) != 0) return 1;
  check_flags(&flags);
  fill_filenames(argc, argv, filenames, files_num);
  cat(filenames, files_num, &flags);
  free_memory(filenames, files_num);

  return 0;
}
