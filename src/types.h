#ifndef __TYPES_H__
#define __TYPES_H__

#include <stddef.h>
#include <stdio.h>

typedef struct s_str {
  size_t len;
  char *str;
} t_str;

typedef char t_path[FILENAME_MAX];

#endif /* __TYPES_H__ */
