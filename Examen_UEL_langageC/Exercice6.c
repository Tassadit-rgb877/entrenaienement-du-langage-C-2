#include<stdio.h>
int main(void)
{
    float montant;

    int annee;
    printf("saisir annee");
    scanf("%d",&annee);
    montant=900.00;
    for (int i=0;i<annee;i++)
    {
        montant+=montant*0.25;
    }
    printf("afficher le montent %f\n",montant);
    while(montant<6000)
    {
        printf("saisir annee");
        scanf("%d",&annee);
         for (int i=0;i<annee;i++)
    {
        montant+=montant*0.25;
    }
    printf("afficher le montent %f\n",montant);


    }
    printf("l'annee ou il aura plus de 6000 %d\n",annee);
}
