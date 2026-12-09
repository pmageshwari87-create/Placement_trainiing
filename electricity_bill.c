#include<stdio.h>
#include<conio.h>
int main(){
    float unit,bill,gst;
    scanf("%f",&unit);
    if(unit>=1 && unit<=50){
        bill=unit*0.50;
    }
    else if(unit>=51 && unit<=150){
        bill=50*0.50+((unit-50)*0.75);
    }
    else if(unit>=151 && unit<=250){
        bill=50*0.50+100*0.75+((unit-100)*1.20);
    }
    else{
        bill=50*0.50+100*0.75+100*1.20+((unit-250)*1.50);
    }
    printf("%.2f\n",bill);
    gst=bill*20/100;
    printf("%f\n",gst);
    printf("%.2f\n",gst+bill);
}