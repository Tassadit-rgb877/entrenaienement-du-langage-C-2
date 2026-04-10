#include<stdio.h>
int main(void)
{
    printf("La taille d'un entier est de %zu octets.\n", sizeof(int));
    int i [ 2 ] ;
    char tab [7]={0x42 , 0x6C, 0x65 , 0x75 , 0x00 , 0x74 , 0x00} ;
    char *pc ;// declarer un pointeur de type carctere
    int *pi ;// declarer un pointeur de type entier
    pc = tab ;// cette instruction affecte l'adresse du premier tableau au pointeur pc
    *i = 0x0602E3FF ;// cette instruction affecte la valeur hexadecimale vers le premier element du tableau
    *(i+1)=0x0001000F ;// afectte la valeur hexadecimale vers le deuxieme elemets du tableau
    pi = i +1;// affecte l'adresse du deuxieme elements vers le pointeurs pi
    printf("adresse i (AI) %p\n",(void*)i);// afiche la valeur de l'adresse du tableau  i
    printf("adresse de tab(Atab) %p\n",(void*)tab);// affiche la l'adresse tableau tab   ;
    printf("valeur de pc %p\n",(void*)pc);// afficher la valeur de pc qui est l'adresse du premier elemnts
    printf("la valeur de pi:%p\n",(void*)pi);// afficher la valeur de pi qui est l'adresse du deuxieme elements
    printf("valeur pointee par pi %x\n",*pi);// afficheer la valeur de pointee par pi en hexadecimal
    *pi = 255;
// la valeur de tableau i en hexadecimale est 1000f et en decimale est 65551

    unsigned char *p = (unsigned char *)i; // on declare un poiteur de types unsigned cher et on lui affectel'adresse du premier elements
    printf("Contenu mémoire de Ai à Ai + 7 :\n");//il indique que le contenue de l'adresse Ai jusqu'a AI+7 va etre afficher
    for (int j = 0; j < 8; j++) {// une boucle qui parcour les 8 octet de l'adresse Ai et afficher chaque octet en hexadecimale
        printf("%02x ", *(p + j));
    }
    printf("\n");
    printf("La taille d'un entier est de %zu octets.\n", sizeof(char));// la taille d'un char en octet
    printf("\n<%s>\n" , tab ) ;// il affiche le contenue de du tableau en chaine de charachtere
    // sur l'ecran quand j'execute ca il me donne la valeure <bleu>%s est le specificateur de format pour aficher une chaine de carctere et le tableau c'est de type chiane de charchetre
    *(pc+4) = tab[2] ;
    printf("\n>%s<\n", pc);// nous allons afficher le contenue du tableau en utilisant le pointeur pc %s est le specificateur de format pour afficher une chaine de caractere et pc pointe vers le debut du tableau donc le printf il le considere comme unec chaine de carctere et affiche les caractere jusqu'a rencontrer \0

    return 0;



}
