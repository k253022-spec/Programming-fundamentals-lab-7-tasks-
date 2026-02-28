#include<stdio.h>

int main(){
    int pass[10], fail[10];
    int p = 0, f = 0;
    int mark;
    float pass_avg = 0, fail_avg = 0;

    while(1){
        scanf("%d", &mark);

        if(mark == -1)
            break;

        if(mark >= 5 && mark <= 10){
            pass[p] = mark;
            pass_avg += mark;
            p++;
        }
        else if(mark >= 0 && mark < 5){
            fail[f] = mark;
            fail_avg += mark;
            f++;
        }
    }

    for(int i = 0; i < p; i++)
        printf("%d ", pass[i]);

    if(p > 0)
        printf("\n%.2f", pass_avg / p);

    

    for(int i = 0; i < f; i++)
        printf("%d ", fail[i]);

    if(f > 0)
        printf("%f", fail_avg / f);

    return 0;
}