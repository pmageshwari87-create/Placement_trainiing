#include<stdio.h>
int main(){
    float amt,disc,final_amt;
    int discountpercentage;
    scanf("%f",&amt);
    printf("shopping amount: %.2f\n",amt);
    if(amt<1000){
        disc=0.0;
        discountpercentage=0;
    }
    else if(amt>1000 && amt<4999){
        disc=amt*0.05;
        discountpercentage=5;
    }
    else if(amt>5000 && amt<9999){
        disc=amt*0.10;
        discountpercentage=10;
    }
    else{
        disc=amt*0.20;
        discountpercentage=20;
    }
    final_amt=amt-disc;
    printf("Discount Amount: %.2f\n",disc);
    printf("Discount Percentage: %d%%\n",discountpercentage);
    printf("Final Amount: %.2f\n",final_amt);
}