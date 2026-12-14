#include <stdio.h>

int main() {
   // pointer to an array
   int arr[] = {10, 20, 30};
   int *ptr = arr;
   // transverse an array using base address
   printf("Transverse an array using a pointer...\n");
   for (int i = 0; i < 3; i++) 
   {
      printf("ptr[%d]: address: %p value: %d\n", i, (void *)(ptr + i), *(ptr + i));
   }

   // array of pointers 
   int *arr_ptr[3] = {&arr[0], &arr[1], &arr[2]};
   // transverse an array using array of pointers
   printf("Transverse an array using an array of pointers...\n");
   for (int i = 0; i < 3; i++) 
   {
      printf("arr_ptr[%d]: address: %p value: %d\n", i, (void *)(arr_ptr[i]), *(arr_ptr[i]));
   }

   int a = 100, b = 200, c = 300;
   int *new_arr_ptr[3] = {&a, &b, &c};
      // transverse values using array of pointers
   printf("Transverse an array using an array of pointers...\n");
   for (int i = 0; i < 3; i++) 
   {
      printf("new_arr_ptr[%d]: address: %p value: %d\n", i, (void *)(new_arr_ptr[i]), *(new_arr_ptr[i]));
   }

   // 2D array of 3 rows and 4 columns
   int arr_2d[4][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}, {10, 11, 12}};
   // a pointer that points to array of 3 integers
   printf("Transverse 2D array...\n");
   int (*row_ptr)[3] = arr_2d;

   for (int r = 0; r < 4; r++)
   {
      printf("Row address: %p, row value: %d\n", (void *)(row_ptr + r), **(row_ptr + r));
      for (int c = 0; c < 3; c++) {
         printf("Address: %p, value: %d\n", (void *)(*(row_ptr + r) + c), *(*(row_ptr + r) + c));
      }
   }

   return 0;
}