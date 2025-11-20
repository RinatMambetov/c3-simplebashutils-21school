/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-13 10:40:47                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2024-12-24 19:19:37                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/cat/tests/test_main.c    *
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

  RUN_TEST(test_empty_no_flags);
  RUN_TEST(test_empty_n_flags);
  RUN_TEST(test_empty_b_flags);
  RUN_TEST(test_empty_nb_flags);
  RUN_TEST(test_empty_n_b_flags);
  RUN_TEST(test_empty_number_flags);
  RUN_TEST(test_empty_number_nonblank_flags);
  RUN_TEST(test_empty_e_flags);
  RUN_TEST(test_empty_ev_flags);
  RUN_TEST(test_empty_E_flags);
  RUN_TEST(test_empty_s_flags);
  RUN_TEST(test_empty_squeeze_blank_flags);
  RUN_TEST(test_empty_nes_flags);
  RUN_TEST(test_empty_n_e_s_flags);

  RUN_TEST(test_one_line_no_flags);
  RUN_TEST(test_one_line_n_flags);
  RUN_TEST(test_one_line_b_flags);
  RUN_TEST(test_one_line_nb_flags);
  RUN_TEST(test_one_line_n_b_flags);
  RUN_TEST(test_one_line_number_flags);
  RUN_TEST(test_one_line_number_nonblank_flags);
  RUN_TEST(test_one_line_e_flags);
  RUN_TEST(test_one_line_ev_flags);
  RUN_TEST(test_one_line_E_flags);
  RUN_TEST(test_one_line_s_flags);
  RUN_TEST(test_one_line_squeeze_blank_flags);
  RUN_TEST(test_one_line_nes_flags);
  RUN_TEST(test_one_line_n_e_s_flags);

  RUN_TEST(test_empty_line_no_flags);
  RUN_TEST(test_empty_line_n_flags);
  RUN_TEST(test_empty_line_b_flags);
  RUN_TEST(test_empty_line_nb_flags);
  RUN_TEST(test_empty_line_n_b_flags);
  RUN_TEST(test_empty_line_number_flags);
  RUN_TEST(test_empty_line_number_nonblank_flags);
  RUN_TEST(test_empty_line_e_flags);
  RUN_TEST(test_empty_line_ev_flags);
  RUN_TEST(test_empty_line_E_flags);
  RUN_TEST(test_empty_line_s_flags);
  RUN_TEST(test_empty_line_squeeze_blank_flags);
  RUN_TEST(test_empty_line_nes_flags);
  RUN_TEST(test_empty_line_n_e_s_flags);

  RUN_TEST(test_first_empty_line_no_flags);
  RUN_TEST(test_first_empty_line_n_flags);
  RUN_TEST(test_first_empty_line_b_flags);
  RUN_TEST(test_first_empty_line_nb_flags);
  RUN_TEST(test_first_empty_line_n_b_flags);
  RUN_TEST(test_first_empty_line_number_flags);
  RUN_TEST(test_first_empty_line_number_nonblank_flags);
  RUN_TEST(test_first_empty_line_e_flags);
  RUN_TEST(test_first_empty_line_ev_flags);
  RUN_TEST(test_first_empty_line_E_flags);
  RUN_TEST(test_first_empty_line_s_flags);
  RUN_TEST(test_first_empty_line_squeeze_blank_flags);
  RUN_TEST(test_first_empty_line_nes_flags);
  RUN_TEST(test_first_empty_line_n_e_s_flags);

  RUN_TEST(test_some_empty_lines_no_flags);
  RUN_TEST(test_some_empty_lines_n_flags);
  RUN_TEST(test_some_empty_lines_b_flags);
  RUN_TEST(test_some_empty_lines_nb_flags);
  RUN_TEST(test_some_empty_lines_n_b_flags);
  RUN_TEST(test_some_empty_lines_number_flags);
  RUN_TEST(test_some_empty_lines_number_nonblank_flags);
  RUN_TEST(test_some_empty_lines_e_flags);
  RUN_TEST(test_some_empty_lines_ev_flags);
  RUN_TEST(test_some_empty_lines_E_flags);
  RUN_TEST(test_some_empty_lines_s_flags);
  RUN_TEST(test_some_empty_lines_squeeze_blank_flags);
  RUN_TEST(test_some_empty_lines_nes_flags);
  RUN_TEST(test_some_empty_lines_n_e_s_flags);

  RUN_TEST(test_with_tabs_no_flags);
  RUN_TEST(test_with_tabs_n_flags);
  RUN_TEST(test_with_tabs_b_flags);
  RUN_TEST(test_with_tabs_nb_flags);
  RUN_TEST(test_with_tabs_n_b_flags);
  RUN_TEST(test_with_tabs_number_flags);
  RUN_TEST(test_with_tabs_number_nonblank_flags);
  RUN_TEST(test_with_tabs_e_flags);
  RUN_TEST(test_with_tabs_ev_flags);
  RUN_TEST(test_with_tabs_E_flags);
  RUN_TEST(test_with_tabs_s_flags);
  RUN_TEST(test_with_tabs_squeeze_blank_flags);
  RUN_TEST(test_with_tabs_nes_flags);
  RUN_TEST(test_with_tabs_n_e_s_flags);
  RUN_TEST(test_with_tabs_t_flags);
  RUN_TEST(test_with_tabs_tv_flags);
  RUN_TEST(test_with_tabs_T_flags);

  RUN_TEST(test_all_in_one_no_flags);
  RUN_TEST(test_all_in_one_n_flags);
  RUN_TEST(test_all_in_one_b_flags);
  RUN_TEST(test_all_in_one_nb_flags);
  RUN_TEST(test_all_in_one_n_b_flags);
  RUN_TEST(test_all_in_one_number_flags);
  RUN_TEST(test_all_in_one_number_nonblank_flags);
  RUN_TEST(test_all_in_one_e_flags);
  RUN_TEST(test_all_in_one_ev_flags);
  RUN_TEST(test_all_in_one_E_flags);
  RUN_TEST(test_all_in_one_s_flags);
  RUN_TEST(test_all_in_one_squeeze_blank_flags);
  RUN_TEST(test_all_in_one_nes_flags);
  RUN_TEST(test_all_in_one_n_e_s_flags);
  RUN_TEST(test_all_in_one_t_flags);
  RUN_TEST(test_all_in_one_tv_flags);
  RUN_TEST(test_all_in_one_T_flags);
  RUN_TEST(test_all_in_one_nest_flags);
  RUN_TEST(test_all_in_one_n_e_s_t_flags);
  RUN_TEST(test_all_in_one_best_flags);
  RUN_TEST(test_all_in_one_nbest_flags);
  RUN_TEST(test_all_in_one_nbsTE_flags);
  RUN_TEST(test_all_in_one_nbestv_flags);

  RUN_TEST(test_some_files_1_no_flags);
  RUN_TEST(test_some_files_2_nbest_flags);

  return UNITY_END();
}
