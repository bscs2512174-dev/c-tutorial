// 
#include <stdio.h>
int main(){
    // for(int table=1;table<=100;table++){
        // printf("A new table started:%d\n",table);
        for(int i=1;i<=10;i++){
            for(int table=1;table<=100;table++){
            printf("%dx%d=%d\t",table,i,table*i);
        }
        puts("");
    }
    return 0;
}
// int n;
// printf("Enter a num:");
// scanf("%d",&n);

// for(int i=1;i<=10;i++){
//     printf("%dx%d=%d\n",n,i,n*i);
// }
// return 0;
//  }