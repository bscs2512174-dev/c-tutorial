#include <stdio.h>
int main(){

    int n;
    int even_count=0,odd_count=0;
        while(1){
        printf("Enter a number:");
        scanf("%d",&n);

         if(n==0){
            break;
        }
         if(n%2==0){
            printf("Even\n"); 
            even_count++;
        }else{
            printf("Odd\n");
            odd_count++;
        }
        }
        printf("Program stopped\n");
        printf("The number of even numbers:%d\n",even_count);
        printf("The number of odd numbers:%d\n",odd_count);
        }