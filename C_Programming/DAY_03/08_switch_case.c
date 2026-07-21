#include<stdio.h>

int main() {

    int a;

    printf("enter a number: ");
    scanf("%d", &a);

    switch(a) {
        case 1:
            printf("You have entered 1\n");
            break;
        case 2:
            printf("You have entered 2\n");
            break;
        case 3:
            printf("You have entered 3\n");
            break;
        case 4:
            printf("You have entered 4\n");
            break;
        default:
            printf("You have entered a number other than 1,2,3,4\n");
}
return 0;
}