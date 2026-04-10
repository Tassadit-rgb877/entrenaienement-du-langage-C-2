#include<stdio.h>
typedef struct
{
    int info ;
    int distance;
    struct t_test *suiv;

}t_test;
//fonction pour creer un noeud
t_test *crationnoeud(int valeur)
{
    t_test *nouveau;
    nouveau=(* t_test)malloc(sizeof(t_test));
    if(nouveau==null)
        printf("reeor ");
    else
        nouveau->info=valeur;
        nouveau->suiv = Null;
}

