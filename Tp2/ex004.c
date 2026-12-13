#include <stdio.h>
int  horner( int *T, int taille,int x); 
// the coefficients are entered from the highest degree to the lowest degree.
int main(void){
    int x,taille;
    printf ("Enter le nomber du coefficients de P: ");
    scanf ("%d",&taille);
    int coefficients[taille];
    int i;
    printf("Enter les coefficients :\n");
    for (i=0;i<taille;i++){
        printf("C[%d] = ",i+1);
        scanf("%d",&coefficients[i]);
    }
    
    printf ("Entrer le nomber x : ");
    scanf("%d",&x);
    int resulat = horner (coefficients ,taille,x);
    printf ("\nLe P(%d) = %d",x,resulat);
return  0;}
int  horner( int *T, int taille ,int x){
    int i ;
    int somme =T[0];
    for (i = 1; i<taille ; i++){
        somme = somme *x +T[i];
    }
    return somme;
}