/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-13 10:44:19                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-05 14:51:36                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/grep/tests/test_utils.c  *
 *****************************************************************************/

#include "test_utils.h"

#include <stdlib.h>

#include "../../common/unity/unity.h"

int run_s21_grep(const char *flags, const char *pattern,
                 const char *test_filename, const char *output_filename) {
  char command[filename_size * 4];
  snprintf(command, sizeof(command), "./s21_grep %s %s %s > %s", flags, pattern,
           test_filename, output_filename);
  int result = system(command);
  if (result != 0) {
    perror("Error running s21_grep");
    return result;
  }
  return 0;
}

char *run_system_grep(const char *flags, const char *pattern,
                      const char *filename) {
  char command[filename_size * 3];
  snprintf(command, sizeof(command), "grep %s %s %s", flags, pattern, filename);

  FILE *fp = popen(command, "r");
  if (fp == NULL) {
    perror("Error running system grep");
    return NULL;
  }

  char *output_buffer = malloc(line_length);
  if (output_buffer == NULL) {
    perror("Error allocating memory");
    pclose(fp);
    return NULL;
  }

  size_t total_read = fread(output_buffer, 1, line_length, fp);
  output_buffer[total_read] = '\0';

  pclose(fp);
  return output_buffer;
}

char *read_file(const char *filename) {
  FILE *file = fopen(filename, "r");
  if (file == NULL) {
    perror("Error opening file");
    return NULL;
  }

  fseek(file, 0, SEEK_END);
  long output_length = ftell(file);
  fseek(file, 0, SEEK_SET);

  char *output_buffer = malloc(output_length + 1);
  if (output_buffer == NULL) {
    perror("Error allocating memory");
    fclose(file);
    return NULL;
  }

  fread(output_buffer, 1, output_length, file);
  output_buffer[output_length] = '\0';
  fclose(file);

  return output_buffer;
}

void run_test_case(const char *flags, const char *pattern,
                   const char *test_filename, const char *output_filename) {
  int result = run_s21_grep(flags, pattern, test_filename, output_filename);
  if (result != 0) return;

  char *output_buffer = read_file(output_filename);
  if (output_buffer == NULL) {
    remove(output_filename);
    return;
  }

  char *system_output = run_system_grep(flags, pattern, test_filename);
  if (system_output == NULL) {
    free(output_buffer);
    remove(output_filename);
    return;
  }

  TEST_ASSERT_EQUAL_STRING(system_output, output_buffer);

  free(output_buffer);
  free(system_output);
  remove(output_filename);
}

void run_test_case_two_e_flags(const char *first_flag_with_pattern,
                               const char *second_flag_with_pattern,
                               const char *test_filename,
                               const char *output_filename) {
  run_test_case(first_flag_with_pattern, second_flag_with_pattern,
                test_filename, output_filename);
}
