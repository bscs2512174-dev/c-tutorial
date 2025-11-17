#include <stdio.h>
int main(){
    
    int n;
    printf("Enter a num:");
    scanf("%d",&n);
    printf("number\tsquare\tcube\n");

        for(int i=1;i<=n;i++){
            printf("%d\t%d\t%d\n" ,i, i*i ,i*i*i);
        }
    }