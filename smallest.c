#include<iostream>
#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter a:");
    scanf("%d",&a);
    printf("Enter b:");
    scanf("%d",&b);
    printf("Enter c:");
    scanf("%d",&c);
    if(  a<b && a<c ){
    printf("Smallest no %d",a);
    }
    else if ( b<a && b<c ){
    printf("Smallest no %d",b);
    }
    else if(c<a && c<b ) {
    printf("Smallest no %d",c);
    }
    else{
      printf("same numbers");
    }
}
