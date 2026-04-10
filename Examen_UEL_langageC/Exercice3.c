#include<stdio.h>
int main(void)
{
    int age;
    int carte;
    float p;
    printf("vous avez quel age ");
    scanf("%d",&age);
    printf("est ce que vous avez une carte ");
    scanf("%d",&carte);
    if (carte == 0)
    {
        if (age <65 &age>18)
        {
            p=3;
        }
        else if(age>65)
        {
            p=2;
        }
        else if(age <18)
        {
            p=1;
        }
    }
    else if (carte =1)
    {
        if (age <65 &age>18)
        {
            p=3*0.8;

        }
        else if(age>65)
        {
            p=2*0.8;
        }
        else if(age <18)
        {
            p=1*0.8;
        }
    }
    printf("la valeur du prix %f\n",p);

}
