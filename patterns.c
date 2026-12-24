#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
 for(int i=0;i<n;i++){
     for(int j=0;j<n;j++){
         printf("*");
     }
     printf("\n");
 }
}

/* 
*
* *
* * *
* * * *
*/
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
 for(int i=0;i<n;i++){
     for(int j=0;j<=i;j++){
         printf("*");
     }
     printf("\n");
 }
}


/*
1
1 2
1 2 3
1 2 3 4  */
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
 for(int i=1;i<n;i++){
     for(int j=1;j<=i;j++){
         printf("%d",j);
     }
     printf("\n");
 }
}


/*
1
2 2
3 3 3
4 4 4 4 
*/
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
 for(int i=1;i<n;i++){
     for(int j=1;j<=i;j++){
         printf("%d",i);
     }
     printf("\n");
 }
}


/*
* * * * *
* * * *
* * *
* *
**
*
*/
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
 for(int i=1;i<n;i++){
     for(int j=1;j<=n-i+1;j++){     /* n-row+1*/
         printf("*");
     }
     printf("\n");
 }
}


/*
1 2 3 4 5
1 2 3 4
1 2 3
1 2 
1
*/
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
 for(int i=1;i<n;i++){
     for(int j=1;j<=n-i+1;j++){
         printf("%d",j);
     }
     printf("\n");
 }
}

/*
S S S S * S S S S           [4,1,4]
S S S * * * S S S           [3,3,3]
S S * * * * * S S            [2,5,2]
S * * * * * * * S            [1,7,1]
* * * * * * * * *             [0,9,0]

space=(n-i-1)
star=2*i+1            (space,star,space)
space=(n-i-1)
*/
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
 for(int i=0;i<=n;i++){
     //space
     for(int j=0;j<=n-i-1;j++){
         printf(" ");
     }
     //star
     for(int j=0;j<=2*i+1;j++){
     printf("*");
 }
  //space
     for(int j=0;j<=n-i-1;j++){
         printf(" ");
     }
printf("\n");
 }
 }

 /*
  *****
   ****
    **
    *                 */

    #include<stdio.h>

int main(){
    int n;

    printf("Enter a number: ");
    scanf("%d",&n);

    for(int i=0; i<n; i++){

        // Spaces
        for(int j=0; j<i; j++){
            printf(" ");
        }

        // Stars
        for(int j=0; j<2*(n-i)-1; j++){
            printf("*");
        }
        
        // Spaces
        for(int j=0; j<i; j++){
            printf(" ");
        }

        printf("\n");
    }

    return 0;
}
/*
just combined both to get a diamond
*/
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
 for(int i=0;i<n;i++){
     //space
     for(int j=0;j<=n-i-1;j++){
         printf(" ");
     }
     //star
     for(int j=0;j<2*i+1;j++){
     printf("*");
 }
  //space
     for(int j=0;j<n-i-1;j++){
         printf(" ");
     }
printf("\n");
 }
 
   

    for(int i=1; i<n; i++){

        // Spaces
        for(int j=0; j<i; j++){
            printf(" ");
        }

        // Stars
        for(int j=0; j<2*(n-i)-1; j++){
            printf("*");
        }
        
        // Spaces
        for(int j=0; j<i; j++){
            printf(" ");
        }

        printf("\n");
    }

    return 0;
}


/*
*
**
***
****
***
**
*
*/
#include<stdio.h>

int main(){
    int n;

    printf("Enter a number: ");
    scanf("%d",&n);

    for(int i=1; i<=2*n-1; i++){

        int stars=i;

        if(i>n){
            stars=2*n-i;
        }

        for(int j=1; j<=stars; j++){
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
//40min//
/*
1
01
101
0101
10101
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
 for(int j=0;j<=i;j++){
     printf("%d",start);
     start=1-start;
 }
 printf("\n");
}
} 


/*
1      1 
12    21
123  321
12344321
*/

#include<stdio.h>
int main(){
int n;
printf("Enter a number: ");
scanf("%d", &n);
int space=2*(n-1);
//numbers
 for(int i=1;i<=n;i++){
     for(int j=1;j<=i;j++){
     printf("%d",j);
     }
     //space
     for(int j=0;j<space;j++){
         printf(" ");
     }
//numbers
 for(int j=i;j>=1;j--){
     printf("%d",j);
     }
     space -= 2;
     printf("\n");
 }
}

/*

1
23
456
78910
*/
#include<stdio.h>
int main(){
int n;
int num=1;
printf("Enter a number: ");
scanf("%d", &n);
for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
        printf("%d",num);
        num=num+1;
}

printf("\n");
}
}


/*
A
AB
ABC
ABCD
ABCDE
*/
#include<stdio.h>
int main(){
int n;
int ch;
printf("Enter a number: ");
scanf("%d", &n);
for(int i=0;i<=n;i++){
    for(ch='A';ch<='A'+i;ch++){
        printf("%c",ch);
    }
    printf("\n");
}
}

/*
ABCDE
ABCD
ABC
AB
A*/
#include<stdio.h>
int main(){
int n;
int ch;
printf("Enter a number: ");
scanf("%d", &n);
for(int i=0;i<n;i++){
    for(ch='A';ch<='A'+(n-i-1);ch++){
        printf("%c",ch);
    }
    printf("\n");
}
}
/*
A
BB
CCC
DDDD
EEEEE
*/
#include<stdio.h>
int main(){
int n;
int ch;
printf("Enter a number: ");
scanf("%d", &n);
for(int i=0;i<n;i++){
    char ch='A'+i;
    for(int j=0;j<=i;j++){
        printf("%c",ch);
    }
    printf("\n");
}
}

/*
   
  A
 ABA
 ABCBA
ABCDCBA */

#include<stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {

        // Spaces
        for(int j = 0; j < n-i-1; j++) {
            printf(" ");
        }

        // Character
        char ch = 'A';
        int breakpoint = i;

        for(int j = 0; j < 2*i+1; j++) {
            printf("%c", ch);

            if(j < breakpoint) {
                ch++;
            }
            else {
                ch--;
            }
        }

        printf("\n");
    }

    return 0;
}

/*
E
DE
CDE
BDE
ABCDE
*/
#include<stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        for(char ch='E'-i;ch<='E';ch++){
            printf("%c",ch);
        }
         printf("\n");
        }
    }

/*
19th
*/

#include<stdio.h>

int main(){ 
    int n;
 int iniS=0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
            //stars
            for(int j=1;j<=n-i;j++){
                printf("*");
            }
            //space
            for(int j=0;j<iniS;j++){
                printf(" ");
            }
            //stars
             for(int j=1;j<=n-i;j++){
                printf("*");
            }
         iniS+=2;
         printf("\n");
        }
    iniS=2*n-2;
    for(int i=0;i<n;i++){
        
            //stars
            for(int j=1;j<=i;j++){
                printf("*");
            }
            //space
            for(int j=0;j<iniS;j++){
                printf(" ");
            }
            //stars
             for(int j=1;j<=i;j++){
                printf("*");
            }
         iniS-=2;
         printf("\n");
        }
        
    }

/*
*       *
**     ** 
***   ***
**** ****
*********
**** ****
***   ***
**     **
*       *

*/
#include<stdio.h>
int main(){
    int n;
    int stars;
    printf("Entera number:");
    scanf("%d",&n);
    int spaces=2*n-2;
    for(int i=1;i<2*n-1;i++){
       if(i <= n) {
    stars = i;
} else {
    stars = 2*n-i;
}
        //star
        for(int j=1;j<=stars;j++){
            printf("*");
        }
        //space
        for(int j=1;j<=spaces;j++){
            printf(" ");
        }
        //star
         for(int j=1;j<=stars;j++){
            printf("*");
        }
        printf("\n");
        if(i<n){
         spaces-=2;
        }else{
        spaces+=2;
        }
    }
}        

/*
*****
*   *
*   *
*****

*/

#include<stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {

        for(int j = 0; j < n; j++) {

            if(i == 0 || j == 0 || i == n-1 || j == n-1) {
                printf("*");
            } else {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}