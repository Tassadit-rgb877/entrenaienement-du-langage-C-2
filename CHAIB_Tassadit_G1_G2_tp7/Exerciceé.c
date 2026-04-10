#include<stdio.h>
#include<string.h>
typedef struct
{
  unsigned int puissance;
  float prix;
  char marque[11];
  char modele[11];
}t_voiture;
int main(void)
{
    t_voiture V1;
    t_voiture *ptrv1;//declaration d'un pointeur
    ptrv1=&V1;// pointer le pointeur vers V1
    ptrv1->prix=10000;//initialisation du pointeur
    ptrv1->puissance=5;
    strcpy(ptrv1->modele,"909");
    strcpy(ptrv1->marque,"renault");//on utilise le strcpy pour copier la chaine des caractere
    printf("la valeur de prix %f\n",ptrv1->prix);
    printf("la valeur de puissance %u\n",ptrv1->puissance);
    printf("la valeur de modele %s\n",ptrv1->modele);
    printf("la valeur de marque %s\n",ptrv1->marque);//l'affichage en utilisnat un pointeur




}
