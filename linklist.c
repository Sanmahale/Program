#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct node{
    int data;
    struct node *next;
}Node;

Node* create_node(){
    int data;
    printf("Enter the data of Node:- ");
    scanf("%d",&data);
    Node *create = malloc(sizeof(Node));
    create->data = data;
    create->next = NULL;
    return create;
}

void print_linklist(Node **head){
    Node *trav = *head;
    if(*head == NULL){
        printf("Given Linklist is emty\n");
        printf("If need to add node give input (Y)");
        char input; 
        scanf(" %c", &input);
        if (input == 'Y'){
            *head = create_node();
            print_linklist(head);
        }
    }
    else{
        while(trav != NULL){
            printf("%d -> ",trav->data);
            trav = trav->next;
        }
        printf("NULL\n");
    }
}

Node* add_node_frist(Node* head){
    Node* ctemp = create_node();
    ctemp ->next = head;
    head = ctemp;
    return head;
}

Node* delete_all(Node* head){
    Node* dtemp;
    while(head != NULL){
        dtemp = head->next;
        free(head);
        head = dtemp;
    }
    return head;
}

void main(){
    int scase;
    Node *head = NULL;
    bool loop = true;
    while (loop)
    {
        printf("\n1 --> Print linklist.\n2 --> Add node in frist location.\n3 --> Delete all node from linklist.\nSelect you opration :-");
        scanf("%d", &scase);
        switch (scase)
        {
            case 1:
                printf("Enter in printing linklist\n");
                print_linklist(&head);
                break;
            case 2:
                printf("Adding Nord in Frist Location\n");
                head = add_node_frist(head);
                break;
            case 3:
                head = delete_all(head);
                if (head != NULL){
                    printf("Fail to delete all node.\n");
                }
                else{
                    printf("all node deleted.\n");
                }
                break;
            default:
                head = delete_all(head);
                loop = false;
        }
    }
    
}