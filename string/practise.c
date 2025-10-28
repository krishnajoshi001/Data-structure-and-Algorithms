#include<stdio.h>
#include<string.h>
int main (){
    char *key[]={"int","continue","return"};
    char str[10];
    printf("enter the string: ");
    scanf("%s",str);
    int flag=0;
    int size=sizeof(key)/sizeof(key[0]);
    for(int i=0;i<size;i++){
        if(strcmp(str,key[i])==0){
            flag=1;
            break;
        }
    }
    if(flag) printf("entered string is a keyword");
    else printf("not a keyword");
}