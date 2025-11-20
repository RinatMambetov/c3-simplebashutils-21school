/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-12 11:53:03                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-05 14:40:50                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/grep/tests/test.c        *
 *****************************************************************************/

#include "test_utils.h"

#define OUT "output.txt"
#define TEST_FILE_1 "tests/templates/some_lines.txt"
#define TWO_FILES \
  "tests/templates/some_lines.txt tests/templates/second_file.txt"

// no_flags
void test_no_flags_one_word_pattern(void) {
  run_test_case("", "line", TEST_FILE_1, OUT);
}

// e_flag
void test_e_flag_word_regex_pattern(void) {
  run_test_case("-e", "line", TEST_FILE_1, OUT);
}
void test_e_flag_number_regex_pattern(void) {
  run_test_case("-e", "'[0-9]'", TEST_FILE_1, OUT);
}
void test_e_flag_letter_in_word_regex_pattern(void) {
  run_test_case("-e", "w.rld", TEST_FILE_1, OUT);
}
void test_e_flag_start_word_regex_pattern(void) {
  run_test_case("-e", "^hello", TEST_FILE_1, OUT);
}
void test_e_flag_end_word_regex_pattern(void) {
  run_test_case("-e", "line$", TEST_FILE_1, OUT);
}
void test_e_flag_point_regex_pattern(void) {
  run_test_case("-e", "\\.", TEST_FILE_1, OUT);
}
void test_e_flag_two_e_flags_regex_pattern(void) {
  run_test_case_two_e_flags("-e '[0-9]'", "-e line$", TEST_FILE_1, OUT);
}
void test_e_flag_two_files_regex_pattern(void) {
  run_test_case("-e", "'[0-9]'", TWO_FILES, OUT);
}
void test_e_flag_two_e_flags_two_files_regex_pattern(void) {
  run_test_case_two_e_flags("-e '[0-9]'", "-e line$", TWO_FILES, OUT);
}

// i_flag
void test_i_flag_upper_file(void) {
  run_test_case("-i", "hello", TEST_FILE_1, OUT);
}
void test_i_flag_upper_pattern(void) {
  run_test_case("-i", "hEllO", TEST_FILE_1, OUT);
}
void test_i_flag_two_files(void) {
  run_test_case("-i", "hEllO", TWO_FILES, OUT);
}

// v_flag
void test_v_flag_one_file(void) {
  run_test_case("-v", "hello", TEST_FILE_1, OUT);
}
void test_v_flag_two_files(void) {
  run_test_case("-v", "hello", TWO_FILES, OUT);
}

// c_flag
void test_c_flag_one_file(void) {
  run_test_case("-c", "hello", TEST_FILE_1, OUT);
}
void test_c_flag_two_files(void) {
  run_test_case("-c", "hello", TWO_FILES, OUT);
}

// l_flag
void test_l_flag_one_file(void) {
  run_test_case("-l", "hello", TEST_FILE_1, OUT);
}
void test_l_flag_two_files(void) {
  run_test_case("-l", "hello", TWO_FILES, OUT);
}

// n_flag
void test_n_flag_one_file(void) {
  run_test_case("-n", "hello", TEST_FILE_1, OUT);
}
void test_n_flag_two_files(void) {
  run_test_case("-n", "hello", TWO_FILES, OUT);
}
