#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

//prototypes de fonctions
void saisieTab(int, int *);
void affichageTab(int *, int );
void NbPosNeg(int *, int , int *, int *);

//d�finitions des fonctions
void saisieTab(int taille, int *tab)
{   int  i;
    setlocale(LC_CTYPE,"");


    for(i=0; i<taille; i++)
    {
        printf("Entrer l'�l�ment n %d : ", i);
        scanf("%d", &tab[i]);
    }

}

void affichageTab(int tab[], int taille)
{
    int i;
    setlocale(LC_CTYPE,"");
    printf("\n");
    printf("Les �l�ments saisis sont : ");
    for(i=0; i<taille; i++)
    {
        printf("%d\t",tab[i]);
    }
}
void NbPosNeg(int tab[], int taille, int *pnbP, int *pnbN)
{
    int i;













}
int main()
{{}    int    ,  Nb, NbPos, NbNeg;
    setlocale(LC_CTYPE,"");
    printf("Entrer le nombre d'�l�ments � saisir :");
    scanf("%d", &Nb);
    //allocation dynamique de m�moire pour le tableau � 1 dimension




    saisieTab(Nb, T);
    affichageTab(T,Nb);
    NbPosNeg(T,Nb                         );
    printf("\n\nLe nombre de valeurs n�gatives est : %d\t, Nombre de valeurs positives : %d\n", NbNeg, NbPos);
    return 0;
}
