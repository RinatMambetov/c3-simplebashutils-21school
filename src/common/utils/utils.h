/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-17 10:40:55                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-07 09:19:11                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/common/utils/utils.h     *
 *****************************************************************************/

#ifndef UTILS_H
#define UTILS_H

char *replace_substr(const char *str, const char *old_sub, const char *new_sub);
char *to_lowercase(const char *str);
char **get_memory(int amount, int size);
void free_memory(char *array[], int size);

#endif
