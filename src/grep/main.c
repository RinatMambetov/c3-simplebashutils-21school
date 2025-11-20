/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-08 18:11:12                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-02 21:27:52                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/grep/main.c              *
 *****************************************************************************/

#include <stdio.h>

#include "grep.h"
#include "grep_utils.h"

int main(int argc, char *argv[]) {
  if (argc < 3) {
    fputs("Error: Usage s21_grep <flags [-cvilen]> <pattern> <filename>\n",
          stderr);
    return 1;
  }
  Flags flags = {false};

  E_patterns e_patterns = {NULL, 0};
  e_patterns.pattern_count = count_e_flags(argc, argv);
  e_patterns.patterns = get_memory(e_patterns.pattern_count, pattern_size);
  if (e_patterns.patterns == NULL) return 1;
  if (fill_flags_and_e_patterns(argc, argv, &flags, &e_patterns) != 0) return 1;

  Filenames filenames = {NULL, 0};
  filenames.filename_count = count_files(argc, argv);
  filenames.filenames = get_memory(filenames.filename_count, filename_size);
  if (filenames.filenames == NULL) return 1;
  fill_filenames(argc, argv, &filenames);

  char *pattern = get_pattern(&flags, argv);

  grep(&flags, &e_patterns, pattern, &filenames);

  free_memory(e_patterns.patterns, e_patterns.pattern_count);
  free_memory(filenames.filenames, filenames.filename_count);

  return 0;
}
