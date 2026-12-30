// Inspired by the perfection of creation, engineered with precision.
#include <stdio.h>
#include <stdlib.h>

typedef struct Node 
{
    int value;
    struct Node *next ;
}Node;

Node *inserer(Node *head,int value);
Node *insererQueue(Node *head,int value);
void afficher(Node *head);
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
return 0;}

Node *inserer(Node *head,int value){
    Node *n = malloc(sizeof (Node));
    Node *temp = head->next;
    head->next = n;
    n->next = temp;
    //?temp->next =NULL;
    n->value = value;
    return head;
}
Node *insererQueue(Node *head,int value){
    Node *new=malloc(sizeof(Node));
    Node *current = head->next;
    while(current->next != NULL){
        current = current->next;
    }
    current->next= new;
    new->value = value;
    return head;
}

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
        printf("%d\t%p",current->value,current);
        affichage(current->next);
    }
    else printf("NULL");
}