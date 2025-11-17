#include <stdio.h>
int main(){
    int cost_price,selling_price;
    printf("Enter cost_price");
    scanf("%d",&cost_price);

    printf("Enter selling_price");
    scanf("%d",&selling_price);
    
    if(selling_price>cost_price){
        printf("Profit\n");
    }
    else if(cost_price>selling_price){
        printf("Loss\n");
    }else{//(selling_price==cost_price)
        printf("No profit or loss\n");
    }

   int profit,loss;
   profit=selling_price-cost_price;
   printf("Profit is %d\n",profit);

   loss=cost_price-selling_price;
   printf("Loss is %d\n",loss);

}