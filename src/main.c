#include "file.h"
#include "types.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int arg_len, char *args[]) {
  if (arg_len < 1) {
    printf("No arguments.\n");
    return EXIT_FAILURE;
  }

  if (strlen(args[1]) > FILENAME_MAX) {
    printf("Path too long.\n");
    return EXIT_FAILURE;
  }

  t_path file;
  strcpy(file, args[1]);
  printf("Reading file @ %s.\n", file);

  t_file_data data = create_file_data(file);
  printf("File has a length of: %lu\n", data.file_data.len);
  printf("%s\n", data.file_data.str);
  dipose_file_data(&data);

  printf("Done successfully.\n");
  return EXIT_SUCCESS;
}
