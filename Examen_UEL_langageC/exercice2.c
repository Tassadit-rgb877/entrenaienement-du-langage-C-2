#include<stdio.h>
int main(void)
{
    float P,R,I,U;
    printf("sasir la valeur de I ");
    scanf("%f",&I);
    printf("saisir la valreur de R ");
    scanf("%f",&R);
    U=R*I;
    P=U*I;
    printf("la valeur de la tension U =%f, la valeur de la puissance P= %f\n",U,P);
}
