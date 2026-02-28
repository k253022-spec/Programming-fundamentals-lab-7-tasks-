#include<stdio.h>

int main(){
    char str[200];
    int i = 0, vowels = 0, consonants = 0;

    scanf("%[^\n]", str);

    while(str[i] != '\0'){

        if(str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + 32;

        if(str[i] >= 'a' && str[i] <= 'z') {
            if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
                vowels++;
            else
                consonants++;
        }

        i++;
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d", consonants);

    return 0;
}