#include<stdio.h>
#include<string.h>
int occurence(char [],char);
int main(void)
{
    int n;
    char cara;
    char car[45];
    printf("entrer une chaine de caractere :");
    gets(car);
    printf("sasir la cara");
    scanf("%c",&cara);

    n=occurence(car,cara);
    printf("la valeur de n %d\n",n);

}
int occurence(char car[],char cara)
{
    int a=0;
    int ln;
    ln=strlen(car);
    for ( int i=0;i<ln;i++)
    {
        if (car[i]==cara)
        {
            a+=1;
        }
    }
    return(a);
}
