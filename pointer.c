#include<stdio.h>
int main(){
    int age= 22;
    int *ptr = &age;
    // int _age = *ptr;
    // printf("the age is : %d", _age);
    printf("%u \n",&age);
    printf("%u \n",ptr);
    printf("%u \n",&ptr);
    return 0;
}