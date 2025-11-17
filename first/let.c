//keep taking numbers as input from user until user enters an odd number
#include <stdio.h>

int main(){
   int n,i=1;
   printf("Enter a number:");
   scanf("%d",&n);
   while(1){
    if(n%2!=0){
        break;
    }
        printf("%d",n);
        i++;
    }
   }
 
     
