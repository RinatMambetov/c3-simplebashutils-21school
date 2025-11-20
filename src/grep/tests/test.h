/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-13 10:42:01                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-05 20:28:38                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/grep/tests/test.h        *
 *****************************************************************************/

#ifndef TEST_H
#define TEST_H

void test_no_flags_one_word_pattern(void);

void test_e_flag_word_regex_pattern(void);
void test_e_flag_number_regex_pattern(void);
void test_e_flag_letter_in_word_regex_pattern(void);
void test_e_flag_start_word_regex_pattern(void);
void test_e_flag_end_word_regex_pattern(void);
void test_e_flag_point_regex_pattern(void);
void test_e_flag_two_e_flags_regex_pattern(void);
void test_e_flag_two_files_regex_pattern(void);
void test_e_flag_two_e_flags_two_files_regex_pattern(void);

void test_i_flag_upper_file(void);
void test_i_flag_upper_pattern(void);
void test_i_flag_two_files(void);

void test_v_flag_one_file(void);
void test_v_flag_two_files(void);

void test_c_flag_one_file(void);
void test_c_flag_two_files(void);

void test_l_flag_one_file(void);
void test_l_flag_two_files(void);

void test_n_flag_one_file(void);
void test_n_flag_two_files(void);

#endif
