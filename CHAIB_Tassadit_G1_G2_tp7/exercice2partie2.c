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
    t_voiture *ptrV1;
    ptrV1 =(t_voiture*)malloc(sizeof(t_voiture));
    printf("saisir le prix");
    scanf("%f",&ptrV1->prix);
    printf("saisr la puissance ");
    scanf("%u",&ptrV1->puissance);
    printf("saisir modele");
    scanf("%s",&ptrV1->modele);
    printf("saisie la marque ");
    scanf("%s",&ptrV1->marque);
    printf("la valeur de prix %f\n",ptrV1->prix);
    printf("la valeur de puissance %u\n",ptrV1->puissance);
    printf("la valeur de modele %s\n",ptrV1->modele);
    printf("la valeur de marque %s\n",ptrV1->marque);//l'affichage en utilisnat un pointeur


}
