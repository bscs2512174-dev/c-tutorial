#include<stdio.h>
int main(){
    int n,num;
    int even_count=0,odd_count=0,negative_count=0;
    printf("Enter how many numbers u want to input:");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        printf("Enter a number:\n");
        scanf("%d",&num);
        if(num<0){
        negative_count++;
    }

    if(num%2==0){
        even_count++;
    } 
    else{
        odd_count++;
        }
    }
     printf("The count are %d %d and %d",even_count,odd_count,negative_count);
 return 0;
}
   
   


