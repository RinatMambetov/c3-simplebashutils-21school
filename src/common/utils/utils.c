/******************************************************************************
 * @Author                : Rinat <mambetovpost@gmail.com>                    *
 * @CreatedDate           : 2024-12-17 10:41:33                               *
 * @LastEditors           : Rinat <mambetovpost@gmail.com>                    *
 * @LastEditDate          : 2025-01-07 09:19:03                               *
 * @FilePath              : C3_SimpleBashUtils-1/src/common/utils/utils.c     *
 *****************************************************************************/

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *replace_substr(const char *str, const char *old_sub,
                     const char *new_sub) {
  if (!str || !old_sub || !new_sub) return NULL;

  size_t str_len = strlen(str);
  size_t old_sub_len = strlen(old_sub);
  size_t new_sub_len = strlen(new_sub);

  size_t count = 0;
  const char *temp = str;
  while ((temp = strstr(temp, old_sub)) != NULL) {
    count++;
    temp += old_sub_len;
  }

  size_t new_str_len = str_len + count * (new_sub_len - old_sub_len);

  char *new_str = malloc(new_str_len + 1);
  if (new_str == NULL) return NULL;

  char *pos = new_str;
  const char *start = str;
  while ((temp = strstr(start, old_sub)) != NULL) {
    size_t len = temp - start;
    strncpy(pos, start, len);
    pos += len;

    strncpy(pos, new_sub, new_sub_len);
    pos += new_sub_len;

    start = temp + old_sub_len;
  }

  strncpy(pos, start, str + str_len - start);
  pos[str + str_len - start] = '\0';

  return new_str;
}

char *to_lowercase(const char *str) {
  size_t str_len = strlen(str);
  char *lower_str = strdup(str);
  if (lower_str == NULL) {
    perror("Error allocating memory");
    return NULL;
  }
  for (int i = 0; i < str_len + 1; i++) {
    lower_str[i] = tolower(str[i]);
  }
  return lower_str;
}

char **get_memory(int amount, int size) {
  char **filenames = malloc(amount * sizeof(char *));
  if (filenames == NULL) {
    perror("Error allocating memory");
    return NULL;
  }
  for (int i = 0; i < amount; i++) {
    filenames[i] = malloc(size);
    if (filenames[i] == NULL) {
      perror("Error allocating memory");
      for (int j = 0; j < i; j++) {
        free(filenames[j]);
      }
      free(filenames);
      return NULL;
    }
  }
  return filenames;
}

void free_memory(char *array[], int size) {
  for (int i = 0; i < size; i++) {
    free(array[i]);
  }
  free(array);
}
