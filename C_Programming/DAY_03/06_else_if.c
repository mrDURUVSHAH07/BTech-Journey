#include <stdio.h>

int main() {
    int  age =10;
    if(age>60) {
        printf("You are a senior citizen and you can drive\n");
    }
    else if(age >= 18) {
        printf("You can drive \n");
    }
    else {
        printf("You are not eligible to drive\n");
    }
    return 0;
} 