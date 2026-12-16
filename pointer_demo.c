#include <stdio.h>

int main() {

   // pointer to an array
   // arr decays to &arr[0]
   int arr[] = {10, 20, 30};
   // transverse an array using base address
   printf("Transverse an array using a pointer...\n");
   for (int i = 0; i < 3; i++) 
   {
      printf("arr[%d]: address: %p value: %d\n", i, (void *)(arr + i), *(arr + i));
   }

   // array of pointers
   // arr_ptr[3] = {arr_ptr[0], arr_ptr[1], arr_ptr[2]}, arr_ptr[0] = &arr[0], arr_ptr[1] = &arr[1], arr_ptr[2] = &arr[2]
   // after decay, arr_ptr = &arr_ptr[0], *arr_ptr = arr_ptr[0] = &arr[0], **arr_ptr = *arr_ptr[0] = arr[0]
   int *arr_ptr[3] = {&arr[0], &arr[1], &arr[2]};
   // transverse an array using array of pointers
   printf("Transverse an array using an array of pointers, size %zu bytes\n", sizeof(arr_ptr));
   for (int i = 0; i < 3; i++) 
   {
      printf("arr_ptr[%d]: address: %p value: %d\n", i, (void *)(arr_ptr[i]), *(arr_ptr[i]));
   }

   int a = 100, b = 200, c = 300;
   // new_arr_ptr[3] = {new_arr_ptr[0], new_arr_ptr[1], new_arr_ptr[2]}
   // after decay, new_arr_ptr = &new_arr_ptr[0], *new_arr_ptr = new_arr_ptr[0] = &a, **new_arr_ptr = *new_arr_ptr[0] = a
   // new_arr_ptr + 1 = &new_arr_ptr[1], *(new_arr_ptr + 1) = new_arr_ptr[1] = &b, **(new_arr_ptr + 1) = *new_arr_ptr[1] = b 
   int *new_arr_ptr[3] = {&a, &b, &c};
      // transverse values using array of pointers
   printf("Transverse an array using an array of pointers, size %zu bytes\n", sizeof(new_arr_ptr));
   for (int i = 0; i < 3; i++)
   {
      printf("new_arr_ptr[%d]: address: %p value: %d\n", i, (void *)*(new_arr_ptr + i), **(new_arr_ptr + i));
   }

   // 2D array of 3 rows and 4 columns
   int arr_2d[4][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}, {10, 11, 12}};
   // a pointer that points to array of 3 integers
   int (*row_ptr)[3] = arr_2d;

   // row_ptr = &arr_2d[row=0], *row_ptr = &arr_2d[row=0][col=0], **row_ptr = arr_2d[row=0][col=0]
   // row_ptr + 1 = &arr_2d[row=1], *(row_ptr + 1) = &arr_2d[row=1][col=0], **(row_ptr + 1) = arr_2d[row=1][col=0]
   // *(row_ptr + 1) + 1 = &arr_2d[row=1][col=1], *(*(row_ptr + 1) + 1) = arr_2d[row=1][col=1]
   printf("Transverse 2D array using a pointer, size %zu bytes\n", sizeof(*row_ptr));
   for (int r = 0; r < 4; r++)
   {
      printf("Row %d address: %p\n", r, (void *)(row_ptr + r));
      for (int c = 0; c < 3; c++) 
      {
         printf("Element %d address: %p, value: %d\n", c, (void *)(*(row_ptr + r) + c), *(*(row_ptr + r) + c));
      }
   }

   return 0;
}