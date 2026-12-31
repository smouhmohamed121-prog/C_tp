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

    Node *head = malloc(sizeof(Node));
    if (head == NULL){
        printf("Memory allocation failed");
       return 1;
    }
    int value1;
    printf("Enter a value to insert: ");
    scanf("%d",&value1);
    head = inserer(head,value1);
    
    head = insererQueue(head,44);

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
    Node *temp = head->next;
    head->next = n;
    n->next = temp;
    //?temp->next =NULL;
    n->value = value;
return head;}
Node *insererQueue(Node *head,int value){
    Node *new=malloc(sizeof(Node));
    Node *current = head->next;
    while(current->next != NULL){
        current = current->next;
    }
    current->next= new;
    new->value = value;
return head;}

void afficher(Node *head){
    Node *current = head;
    while (current != NULL)
    {
        printf("%d\t%p\n",current->value,current);
        current = current->next;
    }
    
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