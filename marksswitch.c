#include<stdio.h>
int main(){
    int marks;
    printf("Enter marks:");
    scanf("%d",&marks);
    switch(marks>=35 ){
        case 1:
        printf("Pass");
        break;
        case 0:
        printf("Fail");
        break;
        default:
        printf("marks mai kya rakha hai");
        }
       printf("\nMARKS: %d", marks);
}