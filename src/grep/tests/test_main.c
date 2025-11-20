/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-13 10:40:47                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-05 20:53:51                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/grep/tests/test_main.c   *
 *****************************************************************************/

#include "../../common/unity/unity.h"
#include "test.h"

void setUp(void) {
  // The code that is executed before each test
}

void tearDown(void) {
  // The code that is executed after each test
}

int main(void) {
  UNITY_BEGIN();

  RUN_TEST(test_no_flags_one_word_pattern);

  RUN_TEST(test_e_flag_word_regex_pattern);
  RUN_TEST(test_e_flag_number_regex_pattern);
  RUN_TEST(test_e_flag_letter_in_word_regex_pattern);
  RUN_TEST(test_e_flag_start_word_regex_pattern);
  RUN_TEST(test_e_flag_end_word_regex_pattern);
  RUN_TEST(test_e_flag_point_regex_pattern);
  RUN_TEST(test_e_flag_two_e_flags_regex_pattern);
  RUN_TEST(test_e_flag_two_files_regex_pattern);
  RUN_TEST(test_e_flag_two_e_flags_two_files_regex_pattern);

  RUN_TEST(test_i_flag_upper_file);
  RUN_TEST(test_i_flag_upper_pattern);
  RUN_TEST(test_i_flag_two_files);

  RUN_TEST(test_v_flag_one_file);
  RUN_TEST(test_v_flag_two_files);

  RUN_TEST(test_c_flag_one_file);
  RUN_TEST(test_c_flag_two_files);

  RUN_TEST(test_l_flag_one_file);
  RUN_TEST(test_l_flag_two_files);

  RUN_TEST(test_n_flag_one_file);
  RUN_TEST(test_n_flag_two_files);

  return UNITY_END();
}
