#include<stdio.h>
#include<string.h>
#include<ctype.h>
int longueur(char chaine[]);
int main(void)
{
    char chaine[20];
    int ln ;
    printf("saisir la chaine du caractere :");
    gets(chaine);
    printf("la chaine est %s\n",chaine);
    ln=strlen(chaine);
    printf("la longueur %d\n",ln);
    conversion(chaine,ln);
    printf("la valeur %s\n",chaine);



}

void conversion(char chaine[],int ln)
{
    for (int i=0;i<ln;i++)
    {
        if (islower(chaine[i]))
        {
            chaine[i]=toupper(chaine[i]);
        }
        else if (isupper(chaine[i]))
        {
            chaine[i]=tolower(chaine[i]);
        }
    }

}
