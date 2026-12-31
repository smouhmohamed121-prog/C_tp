// Inspired by the perfection of creation, engineered with precision.
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node 
{
    int value;
    struct Node *next ;
}Node;

Node *inserer(Node *head,int value); // Insertion au debut
Node *insererQueue(Node *head,int value); // Insertion a la fin
void afficher(Node *head); // Affichage 
void affichage(Node *head); // Affichage Recursive 
int compter(Node *head); // Nomber d'elements 
int sum (Node *head); // The sum of elements in the lined list
int min (Node *head); // The min element 
bool search(Node *head, int target);
int main(void){

    Node *head =NULL;
    int value1;
    printf("\nInserstion au debut ------\n");
    printf("Enter un valeur : ");
    scanf("%d",&value1);
    head = inserer(head,value1);

    printf("\n-------- Insersion a la fin ----- \n");
    int value2;
    printf("Enter un valeur :");
    scanf("%d",&value2);
    head = insererQueue(head,value2);

    printf("\n-------- Affichage ---------------\n");
    afficher(head);

    printf("\n------ Affichage recursive ----\n");
    affichage(head);

    printf("\n------ Nomber d'element ---------\n");
    printf("%d",compter(head));

    printf("\n------- somme des elements------- \n");
    printf("%d",sum(head));

    printf("\n------- Le min element ------\n");
    printf("%d",min(head));
    
    printf("\n------- Le recherche d'un element ----- \n");
    int target;
    printf("Enter un nomber : ");
    scanf("%d",&target);
    if (search(head, target)) printf("L'element: %d existe",target);
    else printf("L'element %d n'existe pas",target);
return 0;}

Node *inserer(Node *head,int value){
    Node *n = malloc(sizeof (Node));
    if (n== NULL){
        printf("Memory allocation failed");
        return head;
    }
    n->next = head;
    n->value = value;
return n;}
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

void afficher(Node *head){
    Node *current = head;
    while (current != NULL)
    {
        printf("%d\t%p\n",current->value,current);
        current = current->next;
    }
    printf("NULL");
    
}
void affichage(Node *head){
    Node *current = head;
    if (current !=NULL){
        printf("%d\t%p\n",current->value,current);
        affichage(current->next);
    }
    else printf("NULL");
}
int compter(Node *head){ // Nomber d'elements 
    Node *current = head;
    int num = 0;// so we don't calculate the NULL as an element 
    while(current != NULL){
        num++;
        current = current->next;
    }
return num ;} 

int sum (Node *head){ // The sum of elements in the lined list

    Node *current = head;
    int sum = 0;
    while(current != NULL){
        sum += current->value;
        current = current->next;
    }
return sum;} 
int min(Node *head){// the min element 
    if (head == NULL){
        printf("Liste vide\n");
        return 0;
    }
    Node *current = head;
    int min = head->value;
    while(current != NULL){
        if (min > current->value){
            min = current->value;
        }
        current = current->next;
    }
return min;}

bool search(Node *head, int target){
    Node *current = head;
    while (current != NULL)
    {
        if (current->value == target){
            return true;        
        }
        current = current->next;
    }
return false;}