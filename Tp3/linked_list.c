#include <stdio.h>
#include <stdlib.h>

#define new_line "\n"
typedef struct  Node 
{
    int data;
    struct Node *next;
    
}Node;


int main(void){

    Node *head = malloc(sizeof(Node));

    if (head == NULL) {
        return 1;
    }
    Node *first = malloc(sizeof(Node));
    Node *second = malloc(sizeof(Node));
    Node *fifteen = malloc(sizeof(Node));

    head->data = 10;
    head->next = fifteen;

    fifteen->data = 15;
    fifteen->next = first;

    first->data = 20;
    first->next = second;

    second->data = 30;
    second->next = NULL;

    // printing nodes :
    Node *current = head;

    while(current != NULL){
        printf("%d\t%p\n",current->data,current);
        current = current->next;
    }

    // deleting nodes 
    head->next = fifteen->next;
    free(fifteen);

    current = head;
    printf(new_line);
    while(current != NULL){
        printf("%d\t%p\n",current->data,current);
        current = current->next;
    }
    current = head;

    while (current != NULL) {
        Node *temp = current;
        current = current->next;
        free(temp);
    }
return 0;}