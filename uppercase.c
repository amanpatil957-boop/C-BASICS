#include<stdio.h>
int main(){
    int ch;
    printf("Enter character:");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z'){
        printf("UPPERCASE");
    }else if( ch>='a' && ch<='z'){
        printf("lowercase");
    }else{
        printf("Not a character");
    }
}