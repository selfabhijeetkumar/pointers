#include <stdio.h>
void square(int n);
void _square(int *n);

int main() {
    int number = 6;
    printf("the number is:%d\n",number);
    square(number);
    _square(&number);
    printf("the number is :%d",number);


    return 0;
}

// call by value
void square(int n) {
    n = n * n;
    printf("square = %d\n", n);
}

void _square(int *n) {
    *n = (*n) * (*n);   // 4 * 4
    printf("square = %d\n", *n);
}
