#include<stdio.h>
int main(){
int n=12345,newnum=0,last_digit;
while(n!=0){
    last_digit=n%10;
    newnum=(newnum*10)+last_digit; 
   n= n/10;
}
printf("the reverse of number is:%d",newnum);
}