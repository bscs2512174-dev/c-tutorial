#include <stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    if(n%5==0 || n%3==0){
        if(n%15!=0){
            printf("Divisible by 3 or 5 but nor by 15:");
        }else{
            printf("Divisible by 15:");
        }
    }else{
        printf("Not Divisible by 5 and 3:");
    }
}