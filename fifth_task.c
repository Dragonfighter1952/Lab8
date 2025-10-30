/* Task description:
Write a function that receives an integer array, and separates the even and the odd elements of the array.
The even elements are put into a second array, and the odd ones are put into a third array; both of them are function arguments, and are assumed to be large enough to store all even and odd elements.

Write a function to print the integer array received as a function parameter!

Write a main function that separates the even and odd elements of an array and prints them to the screen!

*/


#include <stdio.h>
void seperate(int*a1, int size, int *even, int *odd){
  for (int i = 0; i < size; i++){
    if (*(a1+i) % 2 == 0){
      *even = *(a1+i);
      even ++;
    }
    else{
      *odd = *(a1+i);
      odd ++;
    }
  }
}

int main(){
int size = 10;
int even[10];
int odd[10];
int arr[10] = {1,2,3,4,5,6,7,8,9,10};
seperate(arr, size, even, odd);
printf("The even numbers:\n");
for (int i = 0; i < 10; i++){
  printf("%d", even[i]);
}
printf("\nThe odd numbers:\n");
for (int i = 0; i < 10; i++){
  printf("%d", odd[i]);
}
  return 0;
}
