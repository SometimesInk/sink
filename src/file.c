#include "file.h"
#include <stdio.h>
#include <stdlib.h>

t_file_data create_file_data(t_path path) {
  FILE *file = fopen(path, "r");
  if (file == NULL) {
    printf("Unable to open file.");
  }

  // Get file size
  fseek(file, 0, SEEK_END);
  long size = ftell(file);
  rewind(file);

  // Get data
  char *data = malloc(size + 1);
  fread(data, size, 1, file);
  fclose(file);
  data[size] = '\0';

  // Return
  t_str file_data = {size, data};
  t_file_data output = {file_data};
  return output;
}

void dipose_file_data(t_file_data *data) { free((*data).file_data.str); }
