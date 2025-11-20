/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-14 13:21:42                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-07 09:14:30                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/grep/grep_utils.h        *
 *****************************************************************************/

#include "grep.h"

#ifndef GREP_UTILS_H
#define GREP_UTILS_H

int count_files(int argc, char *argv[]);
void fill_filenames(int argc, char *argv[], Filenames *filenames);
int count_e_flags(int argc, char *argv[]);
int fill_flags_and_e_patterns(int argc, char *argv[], Flags *flags,
                              E_patterns *epatterns);
char *get_pattern(Flags *flags, char *argv[]);
char **get_memory(int amount, int size);
void free_memory(char *array[], int size);
void print_line(int filename_count, char *filename, char *line);
void print_line_with_line_num(int filename_count, char *filename, char *line,
                              int line_num);
bool check_e_patterns(char *line, E_patterns *e_patterns);
bool check_flag_i(char *line, char *pattern);

#endif
