#include <stdio.h>
//printing 100,97 upto all terms which are positive
int main(){
    int a=100;
    for(int i=100;i>=a;i--){
        if(a>0){
        printf("%d\n",a);
        a=a-3;
    }
    }
}
