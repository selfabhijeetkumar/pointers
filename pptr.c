#include <stdio.h>

int main() {
    // float price = 6000.0;
    // float *ptr = &price;
    // float **pptr = &ptr;
    // printf("the price in %f",pptr);
    int i = 5;
    int *ptr = &i;
    int *pptr = &ptr;
    printf("%d \n",i);


    return 0;
}
