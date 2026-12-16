#include <stdio.h>
// hand coded : total time 1h
void stor(int *array , int size);
void affichage (int *array , int size);
void sort (int *array , int size);
void frequence(int *array, int size, int *freq);
int main(void){
    int size; 
    printf ("Enter the size of the array : ");
    scanf ("%d",&size);

    int array [size];
    // Stoker les element du tableau
    stor(array,size);
    printf ("the array sorted in decroissant order :\n");
    // trie le tableau en order decroissant 
    sort (array , size);
    // Affichage du tableau
    affichage (array , size);
    // le frequence 
    int freq [size];
    frequence(array,size,freq);
    // nomber k d'element a affichier :
    int k;
    printf ("Enter k le k éléments qui apparaissent le plus souvent. \n");
    scanf ("%d",&k);
    if (k > size || k<=0) return 1;
    printf("\nElement\t: Frequence\n");
    for (int i = 0; i<size ; i++){
        if (freq[i] != 0){
            printf ("%d\t: %d\n",array[i],freq[i]);
        }
    }
return 0;}

void stor(int *array , int size){
    int i;
    for (i = 0; i<size ; i++){
        printf ("T[%d] = ",i+1);
        scanf ("%d",&array[i]);
    }
}
void affichage (int *array , int size){
    int i;
    for (i = 0; i<size ;i++){
        printf ("T[%d] = %d\n",i+1,array[i]);
    }
}

void sort (int *array , int size){
    // int *temp ; // Segemtation error 
    int temp;
    for (int i=0; i<size -1 ; i++){
        for (int j=i+1; j<size; j++ ){
            if ( *(array+i ) < *(array +j )){
                temp = *(array +i);
                *(array+i) = *(array+j);
                *(array +j)= temp;
            }
        }
    }
}

void frequence(int *array, int size ,int *freq) {
    int seeing[size];
    for (int i = 0; i < size; i++) {
        seeing[i] = 0;
        freq[i]=0;
    }
    for (int i = 0; i < size; i++) {
        if (seeing[i] == 1) {
            continue;
        }
        int count = 1;
        for (int j = i + 1; j < size; j++) {
            if (array[i] == array[j]) {
                count++;
                seeing[j] = 1;
            }
        }
        freq[i] = count;
    }
}
