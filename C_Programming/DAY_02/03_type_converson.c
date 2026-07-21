#include <stdio.h>

// arithmetic type conversion
// int and int = int
// int and float = float
// float and float = float
int main()
{
    int a = 5;
    int b = 2;
    float c = (float)a / b;
    printf("a / b = %f\n", c);
    int d =14.5;
    int e =2;
    float f = (float)d / e;
    printf("d / e = %f\n", f);
    float g =14.5;
    int h =2;
    float i = (float)g / h;
    printf("g / h = %f\n", i);
    //in C language their is no BODMAS rule for arithmetic operations. It is always left to right.;
    //their is operator precedence for arithmetic operations but not for type conversion.;
    //their is priority for type conversion. The priority is as follows:;
    // 1. alwaye the first priority is (* / %);
    // 2. then (+ -);
    // 3. then (=); 
    // note if posible always use parenthesis to avoid confusion and make the code more readable.;
    return 0;
}