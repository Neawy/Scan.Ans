#include <stdio.h>

int main(){
    printf("1 + 1 = x");
    printf("\nx = ");
    int x;
    if(scanf("%d", &x) != 1){
        printf("just true numbers");
        return 1;
    } else {
        if (x == 2){
            printf("True !!!");
            return 0;
        } else{
            if (x <= 2){
                printf("More");
                }
                else {
                    printf("Less");
            }
        }
    }
    return 0;
}