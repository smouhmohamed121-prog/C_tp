#include <stdio.h>

int main() {
    FILE *file = fopen("source.txt", "r");
    FILE *copy = fopen("copie.txt","w");


    if (file == NULL) {
        printf("Error opening file!");
        return 1;
    }
    if (copy== NULL) {
        printf("Error opening file!");
        return 1;
    }
    char name [50];
    char prenome [50];
    char sage[50];
    int age; 
    fscanf(file,"%49s %49s %49s",name,prenome,sage);
    fprintf(copy,"%s %s %s\n",name,prenome,sage);
    printf("%s %s %s\n",name,prenome,sage);
    while ((fscanf(file,"%49s %49s %d",name,prenome,&age)) == 3)
    {
        printf("%s %s %d\n",name,prenome,age);
        fprintf(copy,"%s %s %d\n",name,prenome,age);
    }


    rewind(file);
    int c;
    int char_num =0 ;
    while ((c=fgetc(file)) != EOF) {
        char_num++;
    }
    
    printf("\n%d\n",char_num);
    
    fclose(file);
    FILE *source = fopen("source.txt", "r");
    FILE *saved = fopen("ajout.txt", "w");

    if (source == NULL || saved == NULL) {
        printf("Error opening file!");
        return 1;
    }

    char nom1[50], prenom1[50];
    int age1;
    int c1;

    // Copier le contenu de source.txt
    while ((c = fgetc(source)) != EOF) {
        fputc(c, saved);
    }

    // Saisir le nouvel enregistrement
    printf("Donner le nom : ");
    scanf("%49s", nom1);

    printf("Donner le prenom : ");
    scanf("%49s", prenom1);

    printf("Donner l'age : ");
    scanf("%d", &age1);

    // Ajouter le nouvel enregistrement
    fprintf(saved, "\n%s %s %d\n", nom1, prenom1, age1);

    fclose(source);
    fclose(saved);

    printf("Enregistrement ajoute avec succes !");

return 0; }
