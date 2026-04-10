#include<stdio.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct {
    unsigned int puissance;
    float prix;
    char marque[11];
    char modele[11];
} t_voiture;
void Saisievoiture(t_voiture *ptr) {
    printf("Saisir le prix: ");
    scanf("%f", &ptr->prix);
    printf("Saisir la puissance: ");
    scanf("%u", &ptr->puissance);
    printf("Saisir le modèle: ");
    scanf("%s", ptr->modele);
    printf("Saisir la marque: ");
    scanf("%s", ptr->marque);
}
void affichage(t_voiture *ptr) {
    printf("Prix: %f\n", ptr->prix);
    printf("Puissance: %u\n", ptr->puissance);
    printf("Modèle: %s\n", ptr->modele);
    printf("Marque: %s\n", ptr->marque);
}
int main(void) {
     int N ;
     printf("saisir N");
     scanf("%d",&N);
    t_voiture* tableau[N];
    for (int i = 0; i < N; i++) {
        tableau[i] = (t_voiture*)malloc(sizeof(t_voiture));
        if (tableau[i] != NULL) {
            Saisievoiture(tableau[i]);
        }
                            }
        for (int i = 0; i < N; i++)
            {
        affichage(tableau[i]);
                    }
        for (int i = 0; i < N; i++) {
        free(tableau[i]);
    }

    return 0;
}
