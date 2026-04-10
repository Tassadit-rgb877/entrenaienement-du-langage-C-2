#include<stdio.h>
int main (void)
{
    int N;
    printf("saisir N");
    scanf("%d",&N);
    int S;
    S=0;
    for(int i=0;i<N;i++)
    {
        S+=i;
    }
    printf("la VALEUR de S %d\n",S);
}

