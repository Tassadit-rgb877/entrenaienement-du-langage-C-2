#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct
{
    unsigned int puissance;
  float prix;
  char marque[11];
  char modele[11];
}t_voiture;
int main(void)
{
    t_voiture *ptr;
    ptr=(t_voiture*)malloc(sizeof(t_voiture));
    Saisievoiture( *ptr);
    affichage( *ptr);

}
void Saisievoiture(t_voiture *ptr)
{
    printf("saisir le prix");
    scanf("%f",&ptr->prix);
    printf("saisr la puissance ");
    scanf("%u",&ptr->puissance);
    printf("saisir modele");
    scanf("%s",&ptr->modele);
    printf("saisie la marque ");
    scanf("%s",&ptr->marque);
}
void affichage(t_voiture *ptr)
{
    printf("la valeur de prix %f\n",ptr->prix);
    printf("la valeur de puissance %u\n",ptr->puissance);
    printf("la valeur de modele %s\n",ptr->modele);
    printf("la valeur de marque %s\n",ptr->marque);//l'affichage en utilisnat un pointeur

}

