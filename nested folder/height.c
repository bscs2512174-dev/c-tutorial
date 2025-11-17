#include <stdio.h>
int main(){
    double x1,x2,x3,y1,y2,y3;
    
    printf("Enter x1 and y1:");
    scanf("%lf %lf",&x1,&x2);
    printf("Enter x2 and y2:");
    scanf("%lf %lf",&x2,&x2);
    printf("Enter x3 and y3:");
    scanf("%lf %lf",&x3,&x3);

    double m1=(y2-y1)/(x2-x1);
    double m2=(y3-y2)/(x3-x2);

    if(m1==m2){
        printf("Straight slope:");
    }
    else{
        printf("No Straight slope");
    }
    return 0;
}