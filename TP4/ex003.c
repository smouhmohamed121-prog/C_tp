#include <stdio.h>

int main(void){

    FILE *file;
    file = fopen("nomber.txt","r");
    int taille;
    float nomber;
    fscanf(file,"%d",&taille);
    float tableau [taille];
    int i = 0;
    while (fscanf(file," %f",&nomber) == 1)
    {

        tableau[i] = nomber;
        i++;
    }
    for (i=0;i<3;i++) {
        printf("T[%d] = %.2f\n",i+1,tableau[i]);
    }
return 0;}