#include<stdio.h>
int main(){
    float unit;
    scanf("%f",&unit);
    float bill=0.0;
    if (unit>=1 && unit<=50)
    {
bill=unit*0.50;
    }
    else if (unit>=51 && unit<=150)
    {
        bill=50*0.50+((unit-50)*0.75);
    }
    else if (unit>=151 && unit<=250)
    {
        bill=50*0.50+100*0.75+((unit-150)*1.20);
    }
    else
     {
        bill=50*0.50+100*0.75+100*1.20+((unit-250)*1.500);

}
float gst=bill*0.20;
printf("%.2f",bill+gst);
}