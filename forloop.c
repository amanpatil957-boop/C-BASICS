#include<stdio.h>
int main(){
    for(int i=0 ;i<=10;i++){
    printf("%d \n",i);
    }
    for(char ch='A';ch<='J';ch++){
    printf("%c \n",ch);
}
return 0;
}


/*print 0 to n*/
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int i=0;
    while(i<=n){
        printf("%d \n",i);
        i++;
    }
    return 0;
}

