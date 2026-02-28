#include<stdio.h>

int main(){
    char str[200];
    int i = 0;

    scanf("%[^A-Za-z]", str);

    while(str[i] != '\0'){
        printf("%c", str[i]);
        i++;
    }

    return 0;
}