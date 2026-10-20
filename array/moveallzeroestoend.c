/*
 * Given an array arr[] of non-negative integers, move all the zeros to the end
 * of the array while maintaining the relative order of the non-zero elements.
 * Perform the operation in place, without using an extra array.
 */

#include <stdio.h>

void push_zeroes_to_end_unoptimised(int arr[], int n) {
  int lp = 0, rp = 0;
  while (lp <= n) {
    if (arr[lp] != 0)
      lp++;
    else {
      rp = lp + 1;
      if (rp < n) {
        while (rp < n && arr[rp] == 0)
          rp++;
        if (rp < n && lp < n) {
          int temp = arr[lp];
          arr[lp] = arr[rp];
          arr[rp] = temp;
        }
        lp++;
      } else
        break;
    }
  }
}

void push_zeroes_to_end(int arr[], int n) {
  int lp = 0;
  int rp = 0;
  for (rp = 0; rp < n; rp++) {
    if (arr[rp] != 0) {
      int temp = arr[lp];
      arr[lp] = arr[rp];
      arr[rp] = temp;
      lp++;
    }
  }
}

int main() {
  int n = 8;
  int arr[] = {1, 2, 0, 4, 3, 0, 5, 0};
  int arr2[] = {0, 0};
  n = 2;
  push_zeroes_to_end(arr2, n);
  for (int i = 0; i < n; i++)
    printf("%d\t", arr[i]);
  printf("\n");
  return 0;
}
