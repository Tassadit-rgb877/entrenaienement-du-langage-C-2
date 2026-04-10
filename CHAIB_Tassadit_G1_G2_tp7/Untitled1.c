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
    t_voiture V2;
    strcpy( V1.marque,"peugeot");
    strcpy(V1.modele,"909");
    V1.puissance=10;
    V1.prix=12000.00;
    strcpy(V2.marque,"Renault");
    strcpy(V2.modele,"clio");
    V2.prix=100000;
    V2.puissance=5;
    printf("la valeur de modele %s\n",V1.modele);
    printf("la valeur de marque %s\n",V1.marque);
    printf("la valeur de prix %f\n",V1.prix);
    printf("la valeur de puissance %u\n",V2.puissance);
     printf("la valeur de modele %s\n",V2.modele);
    printf("la valeur de marque %s\n",V2.marque);
    printf("la valeur de prix %f\n",V2.prix);
    printf("la valeur de puissance %u\n",V2.puissance);


}
