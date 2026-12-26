#include <stdio.h>
int main(void){
    int marks;
    printf("enter marks: ");
    scanf("%d", &marks);
    if(marks>=90){
        printf("Distinction\n");
    } else if(marks>=60){
        printf("first grade\n");
    } else if(marks<=50){
        printf("Fail\n");
    }
    return 0;
}