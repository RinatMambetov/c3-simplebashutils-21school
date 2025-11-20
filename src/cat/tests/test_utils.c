/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-13 10:44:19                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2024-12-24 19:19:13                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/cat/tests/test_utils.c   *
 *****************************************************************************/

#include "test_utils.h"

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../../common/unity/unity.h"

int run_s21_cat(const char *flags, const char *test_filename,
                const char *output_filename) {
  char command[filename_size * 3];
  snprintf(command, sizeof(command), "./s21_cat %s %s > %s", flags,
           test_filename, output_filename);
  int result = system(command);
  if (result != 0) {
    perror("Error running s21_cat");
    return result;
  }
  return 0;
}

char *run_system_cat(const char *flags, const char *filename, bool gcat) {
  char command[filename_size * 3];
  if (gcat)
    snprintf(command, sizeof(command), "gcat %s %s", flags, filename);
  else
    snprintf(command, sizeof(command), "cat %s %s", flags, filename);

  FILE *fp = popen(command, "r");
  if (fp == NULL) {
    perror("Error running system cat");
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

void run_test_case(const char *test_filename, const char *flags,
                   const char *output_filename, bool gcat) {
  int result = run_s21_cat(flags, test_filename, output_filename);
  if (result != 0) return;
  char *output_buffer = read_file(output_filename);
  if (output_buffer == NULL) {
    remove(output_filename);
    return;
  }

  char *system_output = run_system_cat(flags, test_filename, gcat);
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
