#include <stdio.h>
#include <string.h>
#include <stdbool.h>
int main(void){

    FILE *file;

    file = fopen("file.txt","w");
    char string[4];
    char search[4];
    int i;
    printf("Enter 5 chaine de caractere du longueur 3 :\n");
    i = 0;
    while (i<5)
    {
        printf ("Chaine %d:",i+1);
        scanf("%3s",string);
        fprintf(file,"%s\n",string);
        i++;
    }
    fclose(file);
     
    // Read the file againe 
    printf("\n");
    file = fopen("file.txt","r");
    while ((fscanf(file,"%3s",string)) == 1){
        printf("%s\n",string);
    }
    fclose(file);


    // Adding a string to the file

    printf ("\nAjouter un Mot 3 letter : ");
    scanf("%3s",string);
    fopen("file.txt","a");
    fprintf(file,"%s",string);
    fclose(file);

    // Lire le fichier :
    printf("\n");
    file = fopen("file.txt","r");
    while ((fscanf(file,"%3s",string)) == 1){
        printf("%s\n",string);
    }
    fclose(file);

    // Cherche le fichier :
    printf ("Enter le mot a rechercher : ");
    scanf ("%3s",search);
    bool exist ; 
    file = fopen("file.txt","r");
    while ((fscanf(file,"%3s",string)) == 1){
        if (strcmp(string,search) == 0){
            exist = true;
            break;
        }
        else exist = false;
    }
    
    printf("\n");
    if (exist){
       printf ("Le mot existe dans le fichier");
    }
    else printf ("Le mot n'existe pas dans le fichier");
    fclose(file);
return 0;}