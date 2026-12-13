
#include <stdio.h>

int fact (int nomber); // fonction factorielle recursive
int coefficient_binomiaux(int k, int n);
void fonction_iterative (int n,int p);


int main(void){
    int num ,k,n;
    printf ("Entrer le nomber : ");
    scanf("%d",&num);
    printf("le factorielle du %d est :%2.d",num,fact(num));

    printf ("\nCalcule des coefficients binomiaux (k,n):");
    printf ("\nEntrer les nomber k est n : ");
    scanf("%d %d",&k,&n);
    printf("le coeff_bino(%d,%d) = %d",k,n,coefficient_binomiaux(k,n));

    printf("\n");
    printf("les coefficients binomiaux par un algorithme iteratif :\n");
    fonction_iterative(k,n);
return 0;}

int fact (int nomber){
    if (nomber == 1) return 1;
    else return nomber * fact (nomber-1);
}
int coefficient_binomiaux(int k, int n){
    if (k==0 || k == n) return 1;
    else return coefficient_binomiaux(k,n-1) + coefficient_binomiaux(k-1,n-1);
}

void fonction_iterative(int n, int p) {
    int i, j;
    int tab[n][p];

    for (i = 0; i < n; i++) {
        for (j = 0; j < p; j++) {

            if (j == 0 || j == i) {
                tab[i][j] = 1;
            }
            else if (j < i) {
                tab[i][j] = tab[i-1][j-1] + tab[i-1][j];
            }
            else {
                tab[i][j] = 0;
            }

            printf("%d\t", tab[i][j]);
        }
        printf("\n");
    }
}