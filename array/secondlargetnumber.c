#include <stdio.h>
#include <stdlib.h>

int descending_sorter(const void *a, const void *b) {
  int x = *((int *)a);
  int y = *((int *)b);

  return y - x;
}

int main() {
  int arr[] = {32, 32, 32};
  int n = 1;
  qsort(arr, n, sizeof(int), descending_sorter);

  int largest_number = arr[0];
  int second_largest_number = -1;

  for (int i = 0; i < n; i++) {
    int current = arr[i];
    if (current < largest_number) {
      second_largest_number = current;
    }
  }

  printf("%d\t", second_largest_number);
  return 0;
}
