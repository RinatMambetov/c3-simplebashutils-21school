/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-13 10:49:53                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-05 14:40:41                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/grep/tests/test_utils.h  *
 *****************************************************************************/

#ifndef TEST_UTILS_H
#define TEST_UTILS_H

typedef enum { filename_size = 255, line_length = 1024 } CONSTS;

void run_test_case(const char *flags, const char *pattern,
                   const char *test_filename, const char *output_filename);
void run_test_case_two_e_flags(const char *first_flag_with_pattern,
                               const char *second_flag_with_pattern,
                               const char *test_filename,
                               const char *output_filename);

#endif
