#include <stdio.h>


int main(void){
    FILE *file;
    file = fopen("fichier_bianaire.o","wb");
    for (int i = 0;i<101;i++){
        fprintf(file,"%d ",i);
        if (i % 10 == 0) fprintf(file,"\n");
    }
return 0;}