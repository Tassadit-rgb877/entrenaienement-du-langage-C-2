#include <stdio.h>

int main() {
    int valeur = 42;  // Déclaration d'un entier
    int *adresse = &valeur;  // Adresse de l'objet 'valeur'

    // Affichage de la valeur et de son adresse
    printf("Valeur: %d\n", valeur);
    printf("Adresse de l'objet valeur: %p\n", (void*)adresse);

    return 0;
}
