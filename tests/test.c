#include "test.h"
#include <stddef.h>

int add_two_int(int *ptr_a, int *ptr_b) {
  if (ptr_a == NULL || ptr_b == NULL) return 0;

  return *ptr_a + *ptr_b;
}
