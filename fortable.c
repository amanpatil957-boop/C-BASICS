#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

 for (int i=1;i<=10;i++){
     printf("%d \n",n*i);
 }
}


//Reversing table//
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

 for (int i=10;i>=1;i--){
     printf("%d \n",n*i);
 }
}




/*
0
10
010
1010
010101
*/
#include<stdio.h>
int main(){
int n;
printf("Enter a number: ");
scanf("%d", &n);
int start=1;
 for (int i=1;i<=n;i++){
     if(i%2==0){
         start=1;
 }else {start=0;}
 for(int j=0;j<i;j++){
     printf("%d",start);
     start=1-start;
 }
 printf("\n");
}
}