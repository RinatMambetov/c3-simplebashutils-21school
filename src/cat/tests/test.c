/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-12 11:53:03                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2024-12-24 19:19:10                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/cat/tests/test.c         *
 *****************************************************************************/

#include <stdio.h>
#include <stdlib.h>

#include "test_utils.h"

#define OUT "output.txt"
#define EMPTY "tests/templates/empty.txt"
#define ONE_LINE "tests/templates/one_line.txt"
#define EMPTY_LINE "tests/templates/empty_line.txt"
#define FIRST_EMPTY_LINE "tests/templates/first_empty_line.txt"
#define SOME_EMPTY_LINES "tests/templates/some_empty_lines.txt"
#define WITH_TABS "tests/templates/with_tabs.txt"
#define ALL_IN_ONE "tests/templates/all_in_one.txt"
#define SOME_FILES_1 \
  "tests/templates/empty_line.txt tests/templates/first_empty_line.txt"
#define SOME_FILES_2 \
  "tests/templates/all_in_one.txt tests/templates/with_tabs.txt"

// empty.txt
void test_empty_no_flags(void) { run_test_case(EMPTY, "", OUT, true); }
void test_empty_n_flags(void) { run_test_case(EMPTY, "-n", OUT, true); }
void test_empty_b_flags(void) { run_test_case(EMPTY, "-b", OUT, true); }
void test_empty_nb_flags(void) { run_test_case(EMPTY, "-nb", OUT, true); }
void test_empty_n_b_flags(void) { run_test_case(EMPTY, "-n -b", OUT, true); }
void test_empty_number_flags(void) {
  run_test_case(EMPTY, "--number", OUT, true);
}
void test_empty_number_nonblank_flags(void) {
  run_test_case(EMPTY, "--number-nonblank", OUT, true);
}
void test_empty_e_flags(void) { run_test_case(EMPTY, "-e", OUT, true); }
void test_empty_ev_flags(void) { run_test_case(EMPTY, "-ev", OUT, true); }
void test_empty_E_flags(void) { run_test_case(EMPTY, "-E", OUT, true); }
void test_empty_s_flags(void) { run_test_case(EMPTY, "-s", OUT, true); }
void test_empty_squeeze_blank_flags(void) {
  run_test_case(EMPTY, "--squeeze-blank", OUT, true);
}
void test_empty_nes_flags(void) { run_test_case(EMPTY, "-nes", OUT, true); }
void test_empty_n_e_s_flags(void) {
  run_test_case(EMPTY, "-n -e -s", OUT, true);
}

// one_line.txt
void test_one_line_no_flags(void) { run_test_case(ONE_LINE, "", OUT, true); }
void test_one_line_n_flags(void) { run_test_case(ONE_LINE, "-n", OUT, true); }
void test_one_line_b_flags(void) { run_test_case(ONE_LINE, "-b", OUT, true); }
void test_one_line_nb_flags(void) { run_test_case(ONE_LINE, "-nb", OUT, true); }
void test_one_line_n_b_flags(void) {
  run_test_case(ONE_LINE, "-n -b", OUT, true);
}
void test_one_line_number_flags(void) {
  run_test_case(ONE_LINE, "--number", OUT, true);
}
void test_one_line_number_nonblank_flags(void) {
  run_test_case(ONE_LINE, "--number-nonblank", OUT, true);
}
void test_one_line_e_flags(void) { run_test_case(ONE_LINE, "-e", OUT, true); }
void test_one_line_ev_flags(void) { run_test_case(ONE_LINE, "-ev", OUT, true); }
void test_one_line_E_flags(void) { run_test_case(ONE_LINE, "-E", OUT, true); }
void test_one_line_s_flags(void) { run_test_case(ONE_LINE, "-s", OUT, true); }
void test_one_line_squeeze_blank_flags(void) {
  run_test_case(ONE_LINE, "--squeeze-blank", OUT, true);
}
void test_one_line_nes_flags(void) {
  run_test_case(ONE_LINE, "-nes", OUT, true);
}
void test_one_line_n_e_s_flags(void) {
  run_test_case(ONE_LINE, "-n -e -s", OUT, true);
}

// empty_line.txt
void test_empty_line_no_flags(void) {
  run_test_case(EMPTY_LINE, "", OUT, true);
}
void test_empty_line_n_flags(void) {
  run_test_case(EMPTY_LINE, "-n", OUT, true);
}
void test_empty_line_b_flags(void) {
  run_test_case(EMPTY_LINE, "-b", OUT, true);
}
void test_empty_line_nb_flags(void) {
  run_test_case(EMPTY_LINE, "-nb", OUT, true);
}
void test_empty_line_n_b_flags(void) {
  run_test_case(EMPTY_LINE, "-n -b", OUT, true);
}
void test_empty_line_number_flags(void) {
  run_test_case(EMPTY_LINE, "--number", OUT, true);
}
void test_empty_line_number_nonblank_flags(void) {
  run_test_case(EMPTY_LINE, "--number-nonblank", OUT, true);
}
void test_empty_line_e_flags(void) {
  run_test_case(EMPTY_LINE, "-e", OUT, true);
}
void test_empty_line_ev_flags(void) {
  run_test_case(EMPTY_LINE, "-ev", OUT, true);
}
void test_empty_line_E_flags(void) {
  run_test_case(EMPTY_LINE, "-E", OUT, true);
}
void test_empty_line_s_flags(void) {
  run_test_case(EMPTY_LINE, "-s", OUT, true);
}
void test_empty_line_squeeze_blank_flags(void) {
  run_test_case(EMPTY_LINE, "--squeeze-blank", OUT, true);
}
void test_empty_line_nes_flags(void) {
  run_test_case(EMPTY_LINE, "-nes", OUT, true);
}
void test_empty_line_n_e_s_flags(void) {
  run_test_case(EMPTY_LINE, "-n -e -s", OUT, true);
}

// first_empty_line.txt
void test_first_empty_line_no_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "", OUT, true);
}
void test_first_empty_line_n_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "-n", OUT, true);
}
void test_first_empty_line_b_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "-b", OUT, true);
}
void test_first_empty_line_nb_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "-nb", OUT, true);
}
void test_first_empty_line_n_b_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "-n -b", OUT, true);
}
void test_first_empty_line_number_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "--number", OUT, true);
}
void test_first_empty_line_number_nonblank_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "--number-nonblank", OUT, true);
}
void test_first_empty_line_e_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "-e", OUT, true);
}
void test_first_empty_line_ev_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "-ev", OUT, true);
}
void test_first_empty_line_E_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "-E", OUT, true);
}
void test_first_empty_line_s_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "-s", OUT, true);
}
void test_first_empty_line_squeeze_blank_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "--squeeze-blank", OUT, true);
}
void test_first_empty_line_nes_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "-nes", OUT, true);
}
void test_first_empty_line_n_e_s_flags(void) {
  run_test_case(FIRST_EMPTY_LINE, "-n -e -s", OUT, true);
}

// some_empty_lines.txt
void test_some_empty_lines_no_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "", OUT, true);
}
void test_some_empty_lines_n_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "-n", OUT, true);
}
void test_some_empty_lines_b_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "-b", OUT, true);
}
void test_some_empty_lines_nb_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "-nb", OUT, true);
}
void test_some_empty_lines_n_b_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "-n -b", OUT, true);
}
void test_some_empty_lines_number_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "--number", OUT, true);
}
void test_some_empty_lines_number_nonblank_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "--number-nonblank", OUT, true);
}
void test_some_empty_lines_e_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "-e", OUT, true);
}
void test_some_empty_lines_ev_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "-ev", OUT, true);
}
void test_some_empty_lines_E_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "-E", OUT, true);
}
void test_some_empty_lines_s_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "-s", OUT, true);
}
void test_some_empty_lines_squeeze_blank_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "--squeeze-blank", OUT, true);
}
void test_some_empty_lines_nes_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "-nes", OUT, true);
}
void test_some_empty_lines_n_e_s_flags(void) {
  run_test_case(SOME_EMPTY_LINES, "-n -e -s", OUT, true);
}

// with_tabs.txt
void test_with_tabs_no_flags(void) { run_test_case(WITH_TABS, "", OUT, true); }
void test_with_tabs_n_flags(void) { run_test_case(WITH_TABS, "-n", OUT, true); }
void test_with_tabs_b_flags(void) { run_test_case(WITH_TABS, "-b", OUT, true); }
void test_with_tabs_nb_flags(void) {
  run_test_case(WITH_TABS, "-nb", OUT, true);
}
void test_with_tabs_n_b_flags(void) {
  run_test_case(WITH_TABS, "-n -b", OUT, true);
}
void test_with_tabs_number_flags(void) {
  run_test_case(WITH_TABS, "--number", OUT, true);
}
void test_with_tabs_number_nonblank_flags(void) {
  run_test_case(WITH_TABS, "--number-nonblank", OUT, true);
}
void test_with_tabs_e_flags(void) { run_test_case(WITH_TABS, "-e", OUT, true); }
void test_with_tabs_ev_flags(void) {
  run_test_case(WITH_TABS, "-ev", OUT, true);
}
void test_with_tabs_E_flags(void) { run_test_case(WITH_TABS, "-E", OUT, true); }
void test_with_tabs_s_flags(void) { run_test_case(WITH_TABS, "-s", OUT, true); }
void test_with_tabs_squeeze_blank_flags(void) {
  run_test_case(WITH_TABS, "--squeeze-blank", OUT, true);
}
void test_with_tabs_nes_flags(void) {
  run_test_case(WITH_TABS, "-nes", OUT, true);
}
void test_with_tabs_n_e_s_flags(void) {
  run_test_case(WITH_TABS, "-n -e -s", OUT, true);
}
void test_with_tabs_t_flags(void) { run_test_case(WITH_TABS, "-t", OUT, true); }
void test_with_tabs_tv_flags(void) {
  run_test_case(WITH_TABS, "-tv", OUT, true);
}
void test_with_tabs_T_flags(void) { run_test_case(WITH_TABS, "-T", OUT, true); }

// all_in_one.txt
void test_all_in_one_no_flags(void) {
  run_test_case(ALL_IN_ONE, "", OUT, true);
}
void test_all_in_one_n_flags(void) {
  run_test_case(ALL_IN_ONE, "-n", OUT, true);
}
void test_all_in_one_b_flags(void) {
  run_test_case(ALL_IN_ONE, "-b", OUT, true);
}
void test_all_in_one_nb_flags(void) {
  run_test_case(ALL_IN_ONE, "-nb", OUT, true);
}
void test_all_in_one_n_b_flags(void) {
  run_test_case(ALL_IN_ONE, "-n -b", OUT, true);
}
void test_all_in_one_number_flags(void) {
  run_test_case(ALL_IN_ONE, "--number", OUT, true);
}
void test_all_in_one_number_nonblank_flags(void) {
  run_test_case(ALL_IN_ONE, "--number-nonblank", OUT, true);
}
void test_all_in_one_e_flags(void) {
  run_test_case(ALL_IN_ONE, "-e", OUT, true);
}
void test_all_in_one_ev_flags(void) {
  run_test_case(ALL_IN_ONE, "-ev", OUT, true);
}
void test_all_in_one_E_flags(void) {
  run_test_case(ALL_IN_ONE, "-E", OUT, true);
}
void test_all_in_one_s_flags(void) {
  run_test_case(ALL_IN_ONE, "-s", OUT, true);
}
void test_all_in_one_squeeze_blank_flags(void) {
  run_test_case(ALL_IN_ONE, "--squeeze-blank", OUT, true);
}
void test_all_in_one_nes_flags(void) {
  run_test_case(ALL_IN_ONE, "-nes", OUT, true);
}
void test_all_in_one_n_e_s_flags(void) {
  run_test_case(ALL_IN_ONE, "-n -e -s", OUT, true);
}
void test_all_in_one_t_flags(void) {
  run_test_case(ALL_IN_ONE, "-t", OUT, true);
}
void test_all_in_one_tv_flags(void) {
  run_test_case(ALL_IN_ONE, "-tv", OUT, true);
}
void test_all_in_one_T_flags(void) {
  run_test_case(ALL_IN_ONE, "-T", OUT, true);
}
void test_all_in_one_nest_flags(void) {
  run_test_case(ALL_IN_ONE, "-nest", OUT, true);
}
void test_all_in_one_n_e_s_t_flags(void) {
  run_test_case(ALL_IN_ONE, "-n -e -s -t", OUT, true);
}
void test_all_in_one_best_flags(void) {
  run_test_case(ALL_IN_ONE, "-best", OUT, true);
}
void test_all_in_one_nbest_flags(void) {
  run_test_case(ALL_IN_ONE, "-nbest", OUT, true);
}
void test_all_in_one_nbsTE_flags(void) {
  run_test_case(ALL_IN_ONE, "-nbsTE", OUT, true);
}
void test_all_in_one_nbestv_flags(void) {
  run_test_case(ALL_IN_ONE, "-nbestv", OUT, true);
}

// some files
void test_some_files_1_no_flags(void) {
  run_test_case(SOME_FILES_1, "", OUT, true);
}
void test_some_files_2_nbest_flags(void) {
  run_test_case(SOME_FILES_2, "-nbest", OUT, false);
}
