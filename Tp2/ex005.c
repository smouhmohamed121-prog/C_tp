#include <stdio.h> 

int ackermann (int m, int n);
int main (void){
    // la fonction d’Ackermann « A »
    printf ("Ce programme est pour Calculer la fonction Ackermann\n");
    int m,n;
    do{
        printf ("Enter la valeur du m :");
        scanf ("%d",&m);
    }while(m < 0);

    do{
        printf ("Enter la valeur du n :");
        scanf ("%d",&n);
    }while(n < 0);
    printf ("Ackermann(%d,%d) = %d",m,n,ackermann(m,n));
return 0;}

int ackermann (int m, int n){
    if (m == 0) return n+1;
    else if ( n == 0) return ackermann (m-1 ,1);
    else return ackermann ((m-1) ,ackermann(m,n-1));
}