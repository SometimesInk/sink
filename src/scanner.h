#ifndef __SCANNER_H__
#define __SCANNER_H__

#include "types.h"
#include <stddef.h>

typedef struct s_function_data {
  t_str str_name;
  t_str str_doc;
  t_str str_return;
  size_t n_params;
  t_str *params;
} t_function_data;

#endif /* __SCANNER_H__ */
