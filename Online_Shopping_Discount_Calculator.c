#include<stdio.h>
int main(){
    float shop_amt,discount,disc_amt,fin_amt=0.0;
    scanf("%f",&shop_amt);
    printf("Shopping amount: %.2f\n",shop_amt);
    if(shop_amt<1000){
        discount=0;
        printf("Discount: No Discount\n");
    }
    else if(shop_amt>=1000 && shop_amt<=4999){
        disc_amt=shop_amt*0.05;
        printf("Discount: 5%%\n");
    }
    else if(shop_amt>=5000 && shop_amt<=9999){
        disc_amt=shop_amt*0.10;
        printf("Discount: 10%%\n");
    }
    else if(shop_amt>=10000){
        disc_amt=shop_amt*0.20;
        printf("Discount: 20%%\n");
    }
    fin_amt=shop_amt-disc_amt;
    printf("Discount amount: %.2f\n",disc_amt);
    printf("Final amount: %.2f\n",fin_amt);
}