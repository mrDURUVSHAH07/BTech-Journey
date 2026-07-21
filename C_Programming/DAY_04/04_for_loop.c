#include <stdio.h>

// for loop is used to execute a block of code repeatedly for a fixed number of times. The syntax of for loop is:
    // for(initialization; condition; increment/decrement)
    // {
    //     // code to be executed
    // }
    int main () {
    int n = 7;// number of times the loop will run
    for(int i = 0; i < n; i++) {
        printf("the value of i is %d\n", i);
    }
    return 0;
}