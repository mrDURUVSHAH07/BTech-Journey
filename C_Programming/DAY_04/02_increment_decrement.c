#include <stdio.h>

int main () {
    int i = 5;
    i = i+5;
    printf("the value of i is %d\n", i);
    // i++ prints first and then increments the value of i by 1
    // ++i increments the value of i by 1 and then prints the value of i
    printf("the value of i is %d\n", ++i);
    return 0;
    // compound assignment operator
    // i += 5; is same as i = i + 5;
    // i -= 5; is same as i = i - 5;
    // i *= 5; is same as i = i * 5;
    // i /= 5; is same as i = i / 5;
    // i %= 5; is same as i = i % 5;
    // i &= 5; is same as i = i & 5;
    // i |= 5; is same as i = i | 5;
    // i ^= 5; is same as i = i ^ 5;
    // i <<= 5; is same as i = i << 5;
    // i >>= 5; is same as i = i >> 5;
    // i++ is same as i = i + 1;
    // i-- is same as i = i - 1;
}