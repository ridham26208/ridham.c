#include <stdio.h>
int main(void){
    int a , b;
    char operator;
    printf("enter operator: ");
    scanf("%c", &operator);
    printf("enter two numbers: ");
    scanf("%d %d", &a, &b);
    switch(operator){
        case '+': printf("%d+%d=%d", a, b, a+b);
            break;
        case '-': printf("%d-%d=%d", a, b, a-b);
            break;
        case '*': printf("%d*%d=%d", a, b, a*b);
            break;
        case '/': printf("%d/%d=%d", a, b, a/b);
            break;
        default: printf("invalid operator");
    }
    return 0;
}