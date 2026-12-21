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