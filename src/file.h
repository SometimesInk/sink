#ifndef __FILE_H__
#define __FILE_H__

#include "types.h"
#include <stddef.h>

typedef struct s_file_data {
  t_str file_data;
} t_file_data;

/*
 * #TESTED Yes
 */
extern t_file_data create_file_data(t_path path);

extern void dipose_file_data(t_file_data *data);

#endif /* __FILE_H__ */
