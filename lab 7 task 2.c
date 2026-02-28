#include<stdio.h>

int main(){
    int arr[10];
    int i, num, count = 0;

    for(i = 0; i < 10; i++){
        scanf("%d", &arr[i]);
    }

    scanf("%d", &num);

    for(i = 0; i < 10; i++){
        if(arr[i] == num){
            count++;
        }
    }

    if(count > 0)
        printf("%d", count);
    else
        printf("Number not found");

    return 0;
}