#include<stdio.h>

int main() {
    for(int i = 0; i < 10; i++) {
        if (i == 5) {
            break; // exit the loop when i is 5
        }
        printf("the value of i is %d\n", i);
    }

      for(int i = 0; i < 10; i++) {
        if (i == 5) {
            continue; // skip the rest of the loop body when i is 5
        }
        printf("the value of i is %d\n", i);
    }
    return 0;
}