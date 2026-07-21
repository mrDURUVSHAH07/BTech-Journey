#include <stdio.h>

    // do while loop is similar to while loop but the difference is that in do while loop the condition is checked after the execution of the loop body. So, the loop body will be executed at least once even if the condition is false.
int main () {
    int i = 0;
    do
    {
        printf("Value of i: %d\n", i);
        i++;
    } while (i < 5);
    return 0;
}