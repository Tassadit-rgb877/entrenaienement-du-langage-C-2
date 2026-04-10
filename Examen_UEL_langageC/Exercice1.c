#include<stdio.h>
#include<math.h>
int main(void)
{
    float a;
    float b;
    float A,G;
    float R;
    printf("saisir la valeur de a");
    scanf("%f",&a);
    printf("saisir b");
    scanf("%f",&b);
    A=(a+b)/2;
    G=sqrt(a*b);
    R=A-G;
    printf("la valeur de R est :%f\n",R);

}
