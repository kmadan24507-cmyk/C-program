// Set C
// 1.
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};
struct Node* createList()
{
    struct Node *temp = NULL,*head = NULL,*newnode = NULL;
    int choice = 1;
    while(choice == 1){
        newnode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter the data : ");
        scanf("%d",&newnode->data);
        newnode->next = NULL;
        newnode->prev = NULL;
        if(head == NULL){
            head = temp = newnode;
        }
        else{
            temp->next = newnode;
            newnode->prev = temp;
            temp = newnode;
        }
        printf("Press 1 to create another node or 0 to stop : ");
        scanf("%d",&choice);
    }
    return head;
}
void displayList(struct Node* head)
{
    struct Node *temp = head;
    if(head == NULL){
        printf("List IS Empty");
        return;
    }
    while(temp!=NULL){
        printf("%d <-> ",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
struct Node* insert_At_Beginning(struct Node* head)
{
    struct Node *newnode = NULL;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter the data : ");
    scanf("%d",&newnode->data);
    newnode->next = head;
    newnode->prev = NULL;
    if(head!=NULL){
    head->prev = newnode;
    }
    head = newnode;
    return head;
}
struct Node* insert_at_End(struct Node* head)
{
    struct Node *newnode = NULL,*temp;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter the data : ");
    scanf("%d",&newnode->data);
    newnode->next = NULL;
    temp = head;
    while(temp->next!=NULL){
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->prev = temp;
    return head;
}
struct Node* insert_at_any_position(struct Node* head,int pos)
{
    struct Node *newnode,*temp,*temp2;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter the data : ");
    scanf("%d",&newnode->data);
    temp = head;
    for(int i = 1;i<pos-1;i++){
        temp = temp->next;
    }
    temp2 = temp->next;
    newnode->next = temp2;
    newnode->prev = temp;
    temp->next = newnode;
    if(temp2!=NULL){
        temp2->prev = newnode;
    }
    return head;
}
int main()
{
    struct Node *head = NULL;
    head = createList();
    displayList(head);
    head = insert_At_Beginning(head);
    printf("After Inserting At Beginning : ");
    displayList(head);
    head = insert_at_End(head);
    printf("After Inserting At End : ");
    displayList(head);
    head = insert_at_any_position(head,2);
    printf("After Inserting At Given Position : ");
    displayList(head);
    return 0;
}