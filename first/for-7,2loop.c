#include <stdio.h>
int main(){
   int n1,n2,sum=0;
   printf("Enter n1:");
   scanf("%d",&n1);
   printf("Enter n2:");
   scanf("%d",&n2);

   for(int i=n1+1;i<n2;i++){
    if(i%2==0){
        sum=sum+i;
    }
   }
printf("Sum of even numbers:%d\n",sum);
}
