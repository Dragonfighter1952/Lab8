/* Task description:
Write a function that receives two numbers, and return !!both!! their sum and their product!
one function has to do that!
*/
#include <stdio.h>
void sumprod(int n, int m, int *sum, int *prod){
    *sum = n + m;
    *prod = n * m;
}


int main(void) {
   int n = 12;
   int m = 6;
   int sum, prod;
   sumprod(n,m, &sum, &prod);
   printf("The sum is %d, the product is %d.", sum, prod);
    return 0;
}
