#include <stddef.h>
#include <stdio.h>
void print_array(int arr[], int size)
{
  printf("[");
  for (int i = 0; i < size; i++)
  {
    if (i == size - 1)
      printf("%d", arr[i]);
    else
      printf("%d ,", arr[i]);
  }
  printf("]");
}
void swap(int *n1, int *n2)
{
  int temp = *n1;
  *n1 = *n2;
  *n2 = temp;
}
void move_zeros(int arr[], int len)
{
  int completed_flag = 1;
  for (int i = 0; i < len; i++)
  {
    completed_flag = 1;
    for (int j = 0; j < len - i - 1; j++)
    {
      if (arr[j] == 0)
      {
        swap(&arr[j], &arr[j + 1]);
        completed_flag = 0;
      }
    }
    if (completed_flag == 1)
      return;
  }
}

int main()
{
  int arr[] = {0, 1, 0, 2, 0, 3, 4, 5};
  int size = sizeof(arr) / sizeof(arr[0]);
  printf("Before: ");
  print_array(arr, size);
  move_zeros(arr, size);
  printf("\nAfter : ");
  print_array(arr, size);
  return 0;
}