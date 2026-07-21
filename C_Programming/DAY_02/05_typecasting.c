#include <stdio.h>

int main()
{
    int n = 45;
    float m = 3.4;

    n = (int) m ; // basically in these code we we are makin tle value of float to appir as int. so the value of m will be 3.4 but when we typecast it to int it will become 3. so the value of n will be 3.
    printf("the value of n is %d\n", n);
    return 0;
}