#include <stdio.h>

int main() {
    
    if(1){
        printf(" (1) This is a non-zero value\n");
        printf("This will be printed\n");
    }
    if(254){
        printf(" (254) This is a non-zero value\n");
        printf("This will be printed\n");
    }
    if(-1){
        printf(" (-1) This is a non-zero value\n");
        printf("This will be printed\n");
    }
    if(2.954){
        printf(" (2.954) This is a non-zero value\n");
        printf("This will be printed\n");
    }
    if('a'){
        printf(" (a) This is a non-zero value\n");
        printf("This will be printed\n");
    }
    if(0){
        printf(" (0) This is a non-zero value\n");
        printf("This will not be printed\n");
    }
    return 0;
}