#include<stdio.h>
int maxdepenses(int depenses[], int max,int taille);// definition  des fonction
int mindepenses(int depenses[],int min,int taille);
int main(void)
{
    int min;
    int max;
    int depenses[7];
    int taille;
    printf("saisir taille");
    scanf("%d",&taille);
    for (int i=0;i<taille;i++)
    {
        printf("saisir la valeur de depenses");
        scanf("%d",&depenses[i]);
    }
    for(int j=0;j<taille;j++)
    {
        printf("la valeur des depenses[%d]=%d\n",j,depenses[j]);
    }
    max=maxdepenses(depenses,max,taille);// appelles des fonstionn
    printf("la valeur maximale est %d \n",max);
    min=mindepenses(depenses,min,taille);
    printf("la valeur minimale %d \n",min);

}
int maxdepenses(int depenses[],int max,int taille)// declaration des foncyion
{
    max =0;
    for (int i=0;i<taille;i++)
    {
        if (depenses[i]>max)
        {
            max=depenses[i];
        }
    }
    return max;
}
int mindepenses(int depenses[],int min,int taille)
{
    min =depenses[0];
    for (int i=0;i<taille;i++)
    {
        if (min>depenses[i])
        {
            min=depenses[i];
        }
    }
    return min;
}
