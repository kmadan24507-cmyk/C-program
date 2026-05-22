// Set A
// 1.
#include<stdio.h>
int main()
{
    int arr[10],i;
    printf("Enter 10 integers :  ");
    for(i=0;i<10;i++){
        scanf("%d",&arr[i]);
    }
    printf("The Elements are : ");
    for(i=0;i<10;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
// 2.
#include<stdio.h>
int main()
{
    int arr[100],i;
    int n,largest;
    printf("Enter n : ");
    scanf("%d",&n);
    printf("Enter %d integers :  ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    largest = arr[0];
    for(i=1;i<n;i++){
        if(arr[i]> largest){
            largest = arr[i];
        }
    }
    printf("The Largest Number = %d",largest);
    return 0;
}
// 3.
#include<stdio.h>
int main()
{
    int arr[100],i;
    int n,smallest;
    printf("Enter n : ");
    scanf("%d",&n);
    printf("Enter %d integers :  ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    smallest = arr[0];
    for(i=1;i<n;i++){
        if(arr[i] < smallest){
            smallest = arr[i];
        }
    }
    printf("The Largest Number = %d",smallest);
    return 0;
}
// 4.
#include<stdio.h>
int main()
{
    int arr[100],i;
    int n;
    int sum = 0;
    int average = 0;
    printf("Enter n : ");
    scanf("%d",&n);
    printf("Enter %d integers :  ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        sum+=arr[i];
    }
    average = sum / n;
    printf("The Sum of Elments in the array = %d\n",sum);
    printf("The Average of Elments in the array = %d",average);
    return 0;
}
// 5.
#include<stdio.h>
int main()
{
    int arr[100],i;
    int n;
    int key;
    int found = 0;
    printf("Enter n : ");
    scanf("%d",&n);
    printf("Enter %d integers :  ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to search : ");
    scanf("%d",&key);
    for(i=0;i<n;i++){
        if(arr[i] == key){
            found = 1;
            break;
        }
    }
    if(found == 1){
        printf("The number was found ");
    }
    else{
        printf("The number is not found");
    }
    return 0;
}
// 6.
#include<stdio.h>
int main()
{
    int arr[100];
    int i;
    int n;
    int pos,num;
    printf("Enter n : ");
    scanf("%d",&n);
    printf("Enter %d elements : ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to insert : ");
    scanf("%d",&num);
    printf("Enter The position to insert : ");
    scanf("%d",&pos);
    for(i=n;i>=pos;i--){
        arr[i] = arr[i-1];
    }
    arr[pos-1] = num;
    n++;
    printf("After Inserting The number in array : ");
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
// 7.
#include<stdio.h>
int main()
{
    int arr[100];
    int i;
    int n;
    int pos;
    printf("Enter n : ");
    scanf("%d",&n);
    printf("Enter %d elements : ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter The position to delete : ");
    scanf("%d",&pos);
    for(i=pos-1;i<n-1;i++){
        arr[i] = arr[i+1];
    }
    n--;
    printf("After deleting The number in array : ");
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
// 8.
#include<stdio.h>
int main()
{
    int arr[100];
    int i,n;
    printf("Enter n : ");
    scanf("%d",&n);
    printf("Enter %d elements : ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("After Reversing the array : ");
    for(i=n-1;i>=0;i--){
        printf("%d",arr[i]);
    }
    return 0;
}
// Set B
// 1.
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node* createList()
{
    struct Node *head = NULL,*temp = NULL,*newnode = NULL;
    int choice = 1;
    while(choice == 1){
        newnode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter the data : ");
        scanf("%d",&newnode->data);
        newnode->next = NULL;
        if(head == NULL){
            head = temp = newnode;
        }
        else{
            temp->next = newnode;
            temp = newnode;
        }
        printf("Press 1 to create another node or 0 to stop : ");
        scanf("%d",&choice);
    }
    return head;
}
void display(struct Node* head)
{
    struct Node *temp = head;
    if(head == NULL){
        printf("List is empty");
        return;
    }
    printf("Linked List\n");
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
int countNodes(struct Node* head)
{ 
    struct Node *temp = head;
    int count = 0;
    while(temp!=NULL){
        count++;
        temp = temp->next;
    }
    return count;
}
int main()
{
    struct Node *head = NULL;
    head = createList();
    display(head);
    int total = countNodes(head);
    printf("The No.of Nodes = %d",total);
    return 0;
}
// Set B
// 1.
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node* createList()
{
    struct Node *head = NULL,*temp = NULL,*newnode = NULL;
    int choice = 1;
    while(choice == 1){
        newnode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter the data : ");
        scanf("%d",&newnode->data);
        newnode->next = NULL;
        if(head == NULL){
            head = temp = newnode;
        }
        else{
            temp->next = newnode;
            temp = newnode;
        }
        printf("Press 1 to create another node or 0 to stop : ");
        scanf("%d",&choice);
    }
    return head;
}
void display(struct Node* head)
{
    struct Node *temp = head;
    if(head == NULL){
        printf("List is empty");
        return;
    }
    printf("Linked List\n");
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
struct Node* insert_at_Beginning(struct Node* head)
{
    struct Node *newnode = NULL;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter the data : ");
    scanf("%d",&newnode->data);
    newnode->next = head;
    head = newnode;
    return head;
}
struct Node* insert_at_End(struct Node* head)
{
    struct Node *temp,*newnode;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter the data : ");
    scanf("%d",&newnode->data);
    newnode->next = NULL;
    temp = head;
    while(temp->next!=NULL){
        temp = temp->next;
    }
    temp->next = newnode;
    return head;
}
struct Node* insert_at_any_position(struct Node* head,int pos)
{
    struct Node *temp,*newnode;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter the data : ");
    scanf("%d",&newnode->data);
    temp = head;
    for(int i=1;i<pos-1;i++){
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next = newnode;
    return head;
}
int main()
{
    struct Node *head = NULL;
    head = createList();
    display(head);
    head = insert_at_Beginning(head);
    printf("After Inserting At Beginning : ");
    display(head);
    head = insert_at_End(head);
    printf("After Inserting At End : ");
    display(head);
    head = insert_at_any_position(head,3);
    printf("After Inserting At Given Position : ");
    display(head);
    return 0;
}
// Set B
// 2.
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node* createList()
{
    struct Node *head = NULL,*temp = NULL,*newnode = NULL;
    int choice = 1;
    while(choice == 1){
        newnode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter the data : ");
        scanf("%d",&newnode->data);
        newnode->next = NULL;
        if(head == NULL){
            head = temp = newnode;
        }
        else{
            temp->next = newnode;
            temp = newnode;
        }
        printf("Press 1 to create another node or 0 to stop : ");
        scanf("%d",&choice);
    }
    return head;
}
void display(struct Node* head)
{
    struct Node *temp = head;
    if(head == NULL){
        printf("List is empty");
        return;
    }
    printf("Linked List\n");
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
struct Node* delete_at_Beginning(struct Node* head)
{
    struct Node *temp = head;
    if(head == NULL){
        printf("List Is Empty");
        return NULL;
    }
    temp = head;
    head = head->next;
    free(temp);
    return head;
}
struct Node* delete_at_End(struct Node* head)
{
    struct Node *temp,*prev;
    if(head == NULL){
        printf("List Is Empty");
        return NULL;
    }
    if(head->next == NULL){
        free(head);
        return NULL;
    }
    temp = head;
    while(temp->next!=NULL){
        prev = temp;
        temp = temp->next;
    }
    prev->next = NULL;
    free(temp);
    return head;
}
struct Node* delete_at_any_position(struct Node* head,int pos)
{
    struct Node *temp,*prev;
    if(head == NULL){
        printf("List Is Empty");
        return NULL;
    }
    if(pos == 1){
        temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    temp = head;
    for(int i=1;i<pos;i++){
        prev = temp;
        temp = temp->next;
    }
    prev->next = temp->next;
    free(temp);
    return head;
}
int main()
{
    struct Node *head = NULL;
    head = createList(head);
    display(head);
    head = delete_at_Beginning(head);
    printf("After Deleting At The Beginning : ");
    display(head);
    head = delete_at_End(head);
    printf("After Deleting At The End : ");
    display(head);
    head = delete_at_any_position(head,1);
    printf("After Deleting At Given Position : ");
    display(head);
    return 0;
}
//3.
// Set B
// 2.
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node* createList()
{
    struct Node *head = NULL,*temp = NULL,*newnode = NULL;
    int choice = 1;
    while(choice == 1){
        newnode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter the data : ");
        scanf("%d",&newnode->data);
        newnode->next = NULL;
        if(head == NULL){
            head = temp = newnode;
        }
        else{
            temp->next = newnode;
            temp = newnode;
        }
        printf("Press 1 to create another node or 0 to stop : ");
        scanf("%d",&choice);
    }
    return head;
}
void display(struct Node* head)
{
    struct Node *temp = head;
    if(head == NULL){
        printf("List is empty");
        return;
    }
    printf("Linked List\n");
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
struct Node* reverse_list(struct Node* head)
{
    struct Node *p = NULL;
    struct Node *c = head;
    struct Node *n = NULL;
    while(c!=NULL){
        n = c->next;
        c->next = p;
        p = c;
        c = n;
    }
    head = p;
    return head;
}
int main()
{
    struct Node *head = NULL;
    head = createList(head);
    display(head);
    head = reverse_list(head);
    printf("Reversed Linked List : ");
    display(head);
    return 0;
}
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
int countNodes(struct Node* head)
{
    struct Node *temp = head;
    int count = 0;
    while(temp!=NULL){
        count+=1;
        temp = temp->next;
    }
    return count;
}
int main()
{
    struct Node *head = NULL;
    head = createList();
    displayList(head);
    int total = countNodes(head);
    printf("Total No.of Nodes = %d",total);
    return 0;
}
// 2.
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
    struct Node *head = NULL,*temp = NULL,*newnode = NULL;
    int choice = 1;
    while(choice == 1)
    {
        newnode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter the data : ");
        scanf("%d",&newnode->data);
        newnode->prev = NULL;
        newnode->next = NULL;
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
        printf("List Is Empty");
        return;
    }
    while(temp!=NULL){
        printf("%d <-> ",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
struct Node* delete_at_beginning(struct Node* head)
{
    struct Node *temp;
    temp = head;
    head = head->next;
    head->prev = NULL;
    free(temp);
    return head;
}
struct Node* delete_at_end(struct Node* head)
{
    struct Node *temp;
    temp = head;
    while(temp->next!=NULL){
        temp = temp->next;
    }
    temp->prev->next = NULL;
    free(temp);
    return head;
}
struct Node* delete_at_any_position(struct Node* head,int pos)
{
    struct Node *temp;
    temp = head;
    for(int i = 1;i<pos;i++){
        temp = temp->next;
    }
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    free(temp);
    return head;
}
int main()
{
    struct Node *head = NULL;
    head = createList();
    displayList(head);
    head = delete_at_beginning(head);
    printf("After Deleting At Beginning : ");
    displayList(head);
    head = delete_at_end(head);
    printf("After Deleting At End : ");
    displayList(head);
    head = delete_at_any_position(head,3);
    printf("After Deleting At Given Position : ");
    displayList(head);
    return 0;
}
// Reverse A Double linked list
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};
struct Node* createList(struct Node* head)
{
    struct Node *temp = NULL,*newnode = NULL;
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
        printf("Do you want to continue(0,1) : ");
        scanf("%d",&choice);
    }
    return head;
}
void display(struct Node* head)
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
struct Node *reverse_list(struct Node* head)
{
    struct Node *temp = NULL;
    struct Node *current = head;
    while(current!=NULL)
    {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev;
    }
    if(temp!=NULL){
        head = temp->prev;
        return head;
    }

}
int main()
{
    struct Node *head = NULL;
    head = createList(head);
    display(head);
    head = reverse_list(head);
    printf("Reversed Linked List : ");
    display(head);
    return 0;
}