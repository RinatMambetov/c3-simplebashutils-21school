/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-08 18:23:04                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2024-12-25 09:30:08                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/cat/cat.c                *
 *****************************************************************************/

#include "cat.h"

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../common/utils/utils.h"

void cat_with_flags(char *filename, Flags *flags) {
  FILE *file = fopen(filename, "r");
  if (file == NULL) {
    perror("File opening error");
    return;
  }

  char *line = NULL;
  size_t len = 0;
  int line_number = 1;
  bool previous_line_was_blank = false;

  while ((getline(&line, &len, file)) != -1) {
    bool current_line_is_blank = (line[0] == '\n');
    len = strlen(line);
    if (flags->flag_s && previous_line_was_blank && current_line_is_blank) {
      continue;
    }

    if ((flags->flag_n || (flags->flag_b && !current_line_is_blank))) {
      printf("%6d\t", line_number++);
    }

    if (flags->flag_t) {
      line = replace_substr(line, "\t", "^I");
      len = strlen(line);
    }

    if (flags->flag_e && line[len - 1] == '\n') {
      line[len - 1] = '\0';
      fputs(line, stdout);
      printf("$\n");
    } else {
      fputs(line, stdout);
    }

    previous_line_was_blank = current_line_is_blank;
  }

  free(line);
  fclose(file);
}

void cat(char *filenames[], int files_num, Flags *flags) {
  for (int i = 0; i < files_num; i++) {
    cat_with_flags(filenames[i], flags);
  }
}
