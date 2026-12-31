// Inspired by the perfection of creation, engineered with precision.
// Last code of 2026 :) But i still learning , moving forward ; Greatenest waite for me.
// I will become the best programmer ever 
#include <stdio.h>
#include <stdlib.h>
/*Exercice 2
Écrire une fonction link qui crée un lien entre deux listes chainées d’entiers li1 et li2 non vides. Cette
fonction chaine le dernier élément de la liste li1 au premier élément de la liste li2.*/

typedef struct Node {
    int value;
    struct  Node *next;
}Node;

Node *insererQueue(Node *head,int value);
Node *link(Node *li1, Node *li2);
void afficher(Node *head);

int main(void){

    Node *li1 = NULL;
    Node *li2 = NULL;

    int size ;
    int element;

    printf("Enter la taille du List 1: ");
    scanf("%d",&size);
    printf("Enter les Element du List 1: \n");
    for (int i = 0;i<size ;i++){
        printf("%d. ",i+1);
        scanf("%d",&element);
        li1 = insererQueue(li1,element);
    }

    printf("Enter la taille du List 2: ");
    scanf("%d",&size);
    printf("Enter les Element du List 2: \n");
    for (int i = 0;i<size ;i++){
        printf("%d. ",i+1);
        scanf("%d",&element);
        li2 = insererQueue(li2,element);
    }

    li1 = link(li1,li2);
    printf("\nLes Deux list : \n");
    afficher(li1);
return 0;}


Node *insererQueue(Node *head,int value){
    Node *new=malloc(sizeof(Node));
    if (new == NULL){
        printf("Memory allocation failed\n");
        return head;
    }
    new->value = value;
    new->next = NULL;
    if (head == NULL){
        return new;
    }
    Node *current = head;
    while(current->next != NULL){
        current = current->next;
    }
    current->next= new;
return head;}

Node *link(Node *li1, Node *li2){
    if (li1 == NULL) return li2;
    if (li2 == NULL) return li1;

    Node *current = li1;
   while (current->next != NULL)
    {
        current = current->next;
    }
    current->next = li2;
return li1;}

void afficher(Node *head){
    Node *current = head;
    while (current != NULL)
    {
        printf("%d->",current->value);
        current = current->next;
    }
    printf("NULL");
    
}