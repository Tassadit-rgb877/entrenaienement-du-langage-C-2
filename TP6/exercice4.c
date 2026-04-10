#include<stdio.h>
int main(void)
{
   int n;
   char t;
   printf("saisir n");
   scanf("%d",&n);
   t=conversion(n);
   printf("la valeur de n %c\n",n);

}
char conversion(int n)
{
    n=n+'0';
    return(n);
}
// j'ai pas fini l'exo 4
