#include<stdio.h>
int longueur(char chaine[]);
int main(void)
{
    char chaine[20];
    int ln;
    printf("saisir la chaine du caractere :");
    gets(chaine);
    printf("la chaine est %s\n",chaine);
    ln=longueur(chaine);
    printf("la longueur %d\n",ln);
    conversion(chaine);
    printf("la valeur de  %s\n",chaine);


}
int longueur(char chaine[])
{
    int i=0;
    while(chaine[i]!='\0')
    {
        i++;
    }
    return(i);
}
void conversion(char chaine[])
{
    for (int i=0;chaine[i]!='\0';i++){
    if (chaine[i] >='a'&&chaine[i]<='z')
    {
        chaine[i]=chaine[i]-32;
    }
    else if (chaine[i]>='A'&&chaine[i]<='Z')
    {
        chaine[i]=chaine[i]+32;
    }
    }


}
