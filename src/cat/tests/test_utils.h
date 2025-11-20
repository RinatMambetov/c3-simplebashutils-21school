/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-13 10:49:53                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2024-12-24 19:19:33                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/cat/tests/test_utils.h   *
 *****************************************************************************/

#ifndef TEST_UTILS_H
#define TEST_UTILS_H

#include <stdbool.h>

typedef enum { filename_size = 255, line_length = 1024 } CONSTS;

typedef struct {
  const char *old_flag;
  const char *new_flag;
} FlagReplacement;

void run_test_case(const char *test_filename, const char *flags,
                   const char *output_filename, bool gcat);

#endif
