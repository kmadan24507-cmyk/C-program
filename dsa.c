// 1. Traversal Operation
#include<stdio.h>
int main()
{
    int i;
    int arr[5] = {1,2,3,4,5};
    for(i=0;i<5;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
// 2. Insertion Operation
#include<stdio.h>
int main()
{
    int arr[50];
    int i,size,num,pos;
    printf("Enter the size of array : ");
    scanf("%d",&size);
    printf("Enter %d elements : ",size);
    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to insert : ");
    scanf("%d",&num);
    printf("Enter the position to insert : ");
    scanf("%d",&pos);
    for(i=size-1;i>=pos-1;i--){
        arr[i+1] = arr[i];
    }
    arr[pos-1] = num;
    size++;
    printf("After Insertion elements : ");
    for(i=0;i<size;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
// 3. Deletion Operation
#include<stdio.h>
int main()
{
    int arr[50];
    int i,size,pos;
    printf("Enter the size of array : ");
    scanf("%d",&size);
    printf("Enter the %d elements : ",size);
    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the position to delete the number : ");
    scanf("%d",&pos);
    for(i=pos-1;i<size-1;i++){
        arr[i] = arr[i+1];
    }
    size--;
    printf("After Deleting : ");
    for(i=0;i<size;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
// 4. Searching Operation
#include<stdio.h>
int main()
{
    int arr[50];
    int i,size,num,found=0;
    printf("Enter the size of array : ");
    scanf("%d",&size);
    printf("Enter %d elements : ",size);
    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to find: ");
    scanf("%d",&num);
    for(i=0;i<size;i++){
        if (arr[i] == num){
        found = 1;
        break;
        }
    }
    if (found == 1)
    printf("The element was found");
    else
    printf("The element was not found");
return 0;
}
// 5.Updating Operation
#include<stdio.h>
int main()
{
    int arr[50];
    int i,size,num,pos;
    printf("Enter the size of an array : ");
    scanf("%d",&size);
    printf("Enter the %d elements : ",size);
    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to insert : ");
    scanf("%d",&num);
    printf("Enter the position to insert : ");
    scanf("%d",&pos);
    arr[pos-1] = num;
    printf("After updating : ");
    for(i=0;i<size;i++){
        printf("%d",arr[i]);
    }

    return 0;
}
// Pointer
#include<stdio.h>
int main()
{
    int a = 10;
    float b = 9.8;
    char c = 'A';
    int *p1 = &a;
    float *p2 = &b;
    char *p3 = &c;
    printf("The value of a = %d\n",a);
    printf("The address of a = %p\n",a);
    printf("The value of a using pointer a = %d\n",*p1);
    printf("The value of b = %f\n",b);
    printf("The address of b = %p\n",b);
    printf("The value of b using pointer b = %f\n",*p2);
    printf("The value of c = %c\n",c);
    printf("The address of c = %p\n",c);
    printf("The value of a using pointer c = %c\n",*p3);
    return 0;
}
// Pointer in array
#include<stdio.h>
int main()
{
    int i;
    int arr[5] = {1,2,3,4,5};
    int *p = arr;
    for(i=0;i<5;i++){
        printf("%d",*(p+i));
    }
    return 0;
}
// Pointer Arithematic
#include<stdio.h>
int main()
{
    int i;
    int arr[5] = {1,2,3,4,5};
    int *p = &arr[0];
    printf("%d",*p);
    p++;
    printf("%d",*p);
    p--;
    printf("%d",*p);
}
// arr[i] == *(arr + i) == p[i] == *(p + i)
#include<stdio.h>
int main()
{
    int arr[5] = {1,2,3,4,5};
    int *p;
    p = arr;
    printf("Printing  elements Using array name : \n ");
    printf("arr[0] = %d\n",arr[0]);
    printf("*(arr + 0) = %d\n",*(arr + 0));
    printf("arr[1] = %d\n",arr[1]);
    printf("*(arr + 1) = %d\n",*(arr + 1));
    printf("Printing elements using pointer : \n");
    printf("p[0] = %d\n",p[0]);
    printf("*(p + 0) = %d\n",*(p + 0));
    printf("p[1] = %d\n",p[1]);
    printf("*(p + 1) = %d\n",*(p + 1));
    p++;
    printf("After p++ p = %d",*p);
    return 0;
}
//Problems
// 1. 
#include<stdio.h>
int main()
{
    int arr[50];
    int i,num1,num2,num3,pos,n;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    printf("Enter %d elemnts : ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to insert at beginning : ");
    scanf("%d",&num1);
    for(i=n;i>0;i--){
        arr[i] = arr[i-1];
    }
    arr[0] = num1;
    n++;
    printf("After Inserting in Array : ");
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
   printf("Enter the number to insert at the end : ");
   scanf("%d",&num2);
   arr[n] = num2;
   n++;
   for(i=0;i<n;i++){
          printf("%d",arr[i]);
   }
   printf("Enter the number to insert at the position : ");
   scanf("%d",&num3);
   printf("Enter the position : ");
   scanf("%d",&pos);
   if(pos < 0 || pos > n){
    printf("Invalid Position");
   }
   else{
    for(i=n;i>pos;i--){
        arr[i] = arr[i-1];
    }
   
   arr[pos] = num3;
   n++;
   printf("After updating array : ");
   for(i=0;i<n;i++){
    printf("%d",arr[i]);
   }
}
    return 0;
}
// 2. 
#include<stdio.h>
void display(int arr[],int n)
{
    int i;
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}
int insert_beginning(int arr[],int n,int num1)
{
    int i;
    for(i=n;i>0;i--){
        arr[i] = arr[i-1];
    }
    arr[0] = num1;
    return n+1;
}
int insert_end(int arr[],int n,int num2)
{
    arr[n] = num2;
    return n+1;
}
int insert_position(int arr[],int n,int num3,int pos)
{
    int i;
    if(pos < 0 || pos > n){
        printf("Invalid Position");
        return n;
    }
    else{
        for(i=n;i>pos;i--){
            arr[i] = arr[i-1];
        }
        arr[pos] = num3;
        return n+1;
    }
}
int main()
{
    int arr[50];
    int i,num1,num2,num3,n,pos;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    printf("Enter %d elemnts : ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to insert at beginning : ");
    scanf("%d",&num1);
    n = insert_beginning(arr,n,num1);
    display(arr,n);
    printf("Enter the number to insert at end : ");
    scanf("%d",&num2);
    n = insert_end(arr,n,num2);
    display(arr,n);
    printf("Enter the number to insert at position : ");
    scanf("%d",&num3);
    printf("ENter the position : ");
    scanf("%d",&pos);
    n = insert_position(arr,n,num3,pos);
    display(arr,n);
    return 0;
}
// 3.
#include<stdio.h>
void display(int arr[],int n)
{
    int i;
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}
int insertSorted(int arr[],int n,int value)
{
    int i;
    for(i=n-1;i>=0 && arr[i] > value;i--){
        arr[i+1] = arr[i];
    }
    arr[i+1] = value;
    return n+1;
}
int main(){
    int arr[50];
    int n,i,value;
    printf("Enter size of sorted array: ");
    scanf("%d",&n);
    printf("Enter %d sorted elements: ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter value to insert: ");
    scanf("%d",&value);
    n = insertSorted(arr,n,value);
    printf("Updated Sorted Array: ");
    display(arr,n);
    return 0;
}
// 4.
#include<stdio.h>
int insert(int arr[],int n,int num)
{
    arr[n] = num;
    return n+1;
}
void display(int arr[],int n)
{
    int i;
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}
int main()
{
    int arr[50];
    int i,m,num,n;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    printf("Enter %d elemnts : ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter how many elements to insert : ");
    scanf("%d",&m);
    for(i=0;i<m;i++){
        printf("Enter the number to insert : ");
        scanf("%d",&num);
    
    n = insert(arr,n,num);
    display(arr,n);
    }
    return 0;
}
// 5.
#include<stdio.h>
void display(int arr[],int n)
{
    int i;
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);   // added space
    }
    printf("\n");
}
int delete_beginning(int arr[],int n)
{
    int i;
    for(i=0;i<n-1;i++){
        arr[i] = arr[i+1];
    }
    return n-1;
}
int delete_end(int arr[],int n)
{
    return n-1;
}
int delete_position(int arr[],int n,int pos)
{
    int i;
    if(pos < 0 || pos >= n){
        printf("Invalid Position\n");
        return n;
    }
    for(i=pos;i<n-1;i++){
        arr[i] = arr[i+1];
    }
    return n-1;
}
int main()
{
    int arr[50];
    int i,n,pos;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    printf("Enter %d elements : ",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    n = delete_beginning(arr,n);
    printf("After deleting beginning: ");
    display(arr,n);
    n = delete_end(arr,n);
    printf("After deleting end: ");
    display(arr,n);
    printf("Enter the position to delete : ");
    scanf("%d",&pos);
    n = delete_position(arr,n,pos);
    printf("After deleting position: ");
    display(arr,n);
    return 0;
}

// SINGLE LINKED LIST
// 1.
#include<stdio.h>
#include<stdlib.h>
// Structure of Node
struct  Node 
{
    int data;      // stores the value of the node
    struct Node* next;   // A pointer that stors the address of the next node
};
int main()
{
    struct Node* head;   // It stores the address of the first node 
    head = (struct Node*)malloc(sizeof(struct Node));   // struct node* = malloc returns void
    head->data = 10;   // or   (*head).data = 10;
    head->next = NULL;  //     (*head).next = NULL;
    printf("Data in node = %d\n",head->data);
    free(head)  // free the allocated memory
    return 0;
}
// 2.
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node* next;
};
int main()
{
    struct Node *head,*second,*third;
    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));
    head->data = 90;
    head->next = second;
    second->data = 80;
    second->next = third;
    third->data = 70;
    third->next = NULL;
    printf("The marks of three students = %d\n",head->data);
    printf("The marks of three students = %d\n",second->data);
    printf("The marks of three students = %d\n",third->data);
    free(head);
    free(second);
    free(third);
    return 0;
}
// 3.
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node* next;
};
int main()
{
    struct Node *head;
    head = (struct Node*)malloc(sizeof(struct Node));
    head->data = 90;
    head->next = (struct Node*)malloc(sizeof(struct Node));
    head->next->data = 80;
    head->next->next = (struct Node*)malloc(sizeof(struct Node));
    head->next->next->data = 70;
    head->next->next->next = NULL;
    printf("Marks of 1st student = %d\n",head->data);
    printf("Marks of 2nd student = %d\n",head->next->data);
    printf("Marks of 3rd student = %d\n",head->next->next->data);
    return 0;
}
// 4.
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
int main()
{
struct Node *head = NULL,*temp = NULL,*newnode = NULL;
int choice = 1;
while(choice == 1)
{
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
    printf("Press 1 to add another node , 0 to stop : ");
    scanf("%d",&choice);
}
return 0;
}
// 1. Traverse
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
    while(choice == 1)
    {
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
        printf("Press 1 to add another node , 0 to stop : ");
        scanf("%d",&choice);
    }
    return head;
}
void displayList(struct Node* head)
{
    struct Node *temp = head;
    if(head == NULL){
        printf("List is empty\n");
        return;
    }
    printf("Linked List\n");
    while(temp!=NULL){
        printf("%d -> ",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
int main()
{
    struct Node *head = NULL;
    head = createList();
    displayList(head);
    return 0;
}
// HOme work 
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
int countNodes(struct Node* head)
{
    int count = 0;
    struct Node* temp = head;
    while(temp!=NULL){
        count++;
        temp = temp->next;
    }
    return count;
}
int main()
{
    struct Node *head = NULL,*second = NULL,*third = NULL;
    int total = 0;
    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));
    head->data = 10;
    head->next = second;
    second->data = 20;
    second->next = third;
    third->data = 30;
    third->next = NULL;
    total = countNodes(head);
    printf("The Total No.of Nodes = %d ",total);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
int countNodes(struct Node* head)
{
    int count = 0;
    struct Node* temp = head;
    while(temp!=NULL){
        count++;
        temp = temp->next;
    }
    return count;
}
int main()
{
    struct Node *head = NULL,*temp = NULL,*newnode = NULL;
    int total = 0;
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
    total = countNodes(head);
    printf("The Total No.of Nodes = %d ",total);
    return 0;
}
// Insert at beginning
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
void displayList(struct Node* head)
{
    struct Node *temp = head;
    if(head == NULL){
        printf("List is Empty");
        return;
    }
    printf("Linked List ");
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
struct Node* insertBeginning(struct Node* head)
{
    struct Node *newnode;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter the data to insert at the beginning : ");
    scanf("%d",&newnode->data);
    newnode->next = head;
    head = newnode;
    return head;
}
int main()
{
    struct Node *head = NULL;
    head = createList();
    printf("Original Linked List ");
    displayList(head);
    head = insertBeginning(head);
    printf("After Inserting At The Beginning ");
    displayList(head);
    return 0;
}
// Insert at the Last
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
void displayList(struct Node* head)
{
    struct Node *temp = head;
    if(head == NULL){
        printf("Linked list is empty ");
        return;
    }
    printf("Linked List ");
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
struct Node* insertLast(struct Node* head)
{
    struct Node *newnode = NULL,*temp = NULL;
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
int main()
{
    struct Node *head = NULL;
    head = createList();
    printf("Original Linked List ");
    displayList(head);
    head = insertLast(head);
    printf("After Inserting At The Beginning ");
    displayList(head);
    return 0;
}
// Insert at any position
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
    while(choice == 1)
    {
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
void display(struct Node *head){
    struct Node *temp = head;
    if(head == NULL){
        printf("List is Empty");
        return;
    }
    while(temp!=NULL){
        printf("%d -> ",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
struct Node* insert_at_position(struct Node *head,int pos)
{
    struct Node *temp = NULL,*newnode = NULL;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter the data : ");
    scanf("%d",&newnode->data);
    newnode->next = NULL;
    temp = head;
    for(int i=1;i < pos-1;i++){
        temp =  temp->next;
    }
    newnode->next = temp->next;
    temp->next = newnode;
    return head;
}
int main()
{
    struct Node *head = NULL;
    int pos;
    head = createList();
    display(head);
    printf("Enter the position to insert a node : ");
    scanf("%d",&pos);
    head = insert_at_position(head,pos);
    display(head);
    return 0;
}
// Delete the first node
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node* createlist()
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
void display(struct Node* head){
    struct Node *temp = head;
    if(head == NULL){
        printf("The list is empty");
        return;
    }
    printf("Linked list\n");
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
struct Node* deleteBeginning(struct Node* head)
{
    struct Node *temp = NULL;
    if (head == NULL){
        printf("List is empty");
        return NULL;
    }
    temp = head;
    head = head->next;
    free(temp);
    return head;
}
int main()
{
    struct Node *head = NULL;
    head = createlist();
    display(head);
    head = deleteBeginning(head);
    display(head);
    return 0;
}
// Delete At The End
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node* creteList()
{
    struct Node *head = NULL,*temp = NULL,*newnode = NULL;
    int choice = 1;
    while(choice == 1)
    {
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
        printf("Press 1 to ccreate another node or 0 to stop : ");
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
        printf("%d -> ",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
struct Node* deleteEnd(struct Node* head)
{
    struct Node *temp=NULL,*prev=NULL;
    if(head == NULL){
        printf("List is empty");
        return NULL;
    }
    // If the list has one node
    if(head->next == NULL){
        free(head);
        return NULL;
    }
    // Delete at any position
    temp = head;
    while(temp->next!=NULL){
        prev = temp;
        temp = temp->next;
    }
    prev->next = NULL;
    free(temp);
    return head;
}
int main()
{
    struct Node *head = NULL;
    head = creteList();
    display(head);
    head = deleteEnd(head);
    display(head);
    return 0;
}
// Delete At Any Position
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
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
struct Node* delete_at_position(struct Node* head,int pos)
{
    struct Node *temp,*prev;
    int i;
    if(head == NULL){
        printf("List is empty");
        return head;
    }
    if(pos == 1){
        temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    temp = head;
    for(i=1;i<pos;i++){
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
    head = createList();
    display(head);
    head = delete_at_position(head,3);
    display(head);
    return 0;
}
// Reverse A List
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
        printf("%d->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
struct Node* reverseList(struct Node* head)
{
    struct Node *p = NULL;
    struct Node *c = head;
    struct Node *n = NULL;
    while(c!=NULL){
        n = c->next;     // store next node
        c->next = p;     // reverse link
        p = c;           // move p forward
        c = n;           // move c forward
    }
    head = p;           // update head
    return head;
}
int main()
{
    struct Node *head = NULL;
    head = createList();
    display(head);
    head = reverseList(head);
    display(head);
    return 0;
}
// Double Linked List
// Traversal
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *prev;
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
        newnode->prev = NULL;
        newnode->next = NULL;
        if(head == NULL){
            head = temp = newnode;
        }
        printf("Press 1 to create another node or 0 to stop : ");
        scanf("%d",&choice);
    }
    return head;
}
void display(struct Node* head){
    struct Node *temp = head;
    if(head == NULL){
        printf("List is empty");
        return;
    }
    printf("Linked List\n");
    while(temp!=NULL){
        printf("%d <-> ",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
int main()
{
    struct Node *head = NULL;
    head = createList();
    display(head);
    return 0;
}
// Double Linked List
// Count Nodes
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *prev;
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
void display(struct Node* head){
    struct Node *temp = head;
    if(head == NULL){
        printf("List is empty");
        return;
    }
    printf("Linked List\n");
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
        count++;
        temp = temp->next;
    }
    return count;
}
int main()
{
    struct Node *head = NULL;
    int total;
    head = createList();
    display(head);
    total = countNodes(head);
    printf("Total No.of Nodes = %d\n",total);
    return 0;
}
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
// Stack
// 1.
// Stack Using Array
#include<stdio.h>
#define MAX 4
int stack[MAX];
int top = -1;
void push()
{
    int value;
    if(top == MAX - 1)
    {
        printf("Stack Overflow Cannot Push\n");
    }
    else{
        printf("Enter The value to push : ");
        scanf("%d",&value);
        top++;
        stack[top] = value;
        printf("%d pushed sucessfully\n",value);
    }
}
void pop()
{
    if(top == -1)
    {
        printf("Stack Underflow ! Cannot pop.\n");
    }
    else{
        printf("%d popped successfully\n",stack[top]);
        top--;
    }
}
void peek()
{
    if(top == -1)
    {
        printf("stack is empty\n");
    }
    else{
        printf(" Top Element = %d",stack[top]);
    }
}
void isEmpty()
{
    if(top == -1)
    {
        printf("Stack Is Empty\n");
    }
    else{
        printf("Stack Is Not Empty\n");
    }
}
void isFull()
{
    if(top == MAX-1)
    {
        printf("Stack is Full\n");
    }
    else{
        printf("Stack is not full\n");
    }
}
void count()
{
    printf("Total Elements in Stack = %d\n",top+1);
}
void search()
{
    int value,i,found=0;
    printf("Enter value to search : ");
    scanf("%d",&value);
    for(i=top;i>=0;i--){
        if(stack[i] == value){
            printf("Element found at position %d ",top-i+1);
            found = 1;
            break;
        }
    }
    if(found == 0){
        printf("Element not found");
    }
}
void print()
{
    int i;
    if(top == -1){
        printf("Stack Is empty");
    }
    else{
        printf("Stack Elements = \n");
        for(i=top;i>=0;i--){
            printf("%d\n",stack[i]);
        }
    }
}
int main()
{
  int choice;
  do
  {
    printf("\n -----STACK MENU-----\n");
    printf("1.Push\n");
    printf("2.Pop\n");
    printf("3.Peek\n");
    printf("4.IsEmpty\n");
    printf("5.IsFull\n");
    printf("6.Count\n");
    printf("7.Search\n");
    printf("8.Print\n");
    printf("9.Exit\n");
    printf("Enter Your Choice : ");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        push();
        break;
        case 2:
        pop();
        break;
        case 3:
        peek();
        break;
        case 4:
        isEmpty();
        break;
        case 5:
        isFull();
        break;
        case 6:
        count();
        break;
        case 7:
        search();
        break;
        case 8:
        print();
        break;
        case 9:
        printf("Exiting...\n");
        break;
        default:
        printf("Invalid Choice\n");
    }
  }
  while(choice!=9);
  return 0;
}
// Stack Using Linked List
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *top = NULL;
void push()
{
    struct Node *newnode;
    int value;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    if(newnode == NULL){
        printf("Stack Overflow\n");
        return;
    }
    printf("Enter the value to push : ");
    scanf("%d",&newnode->data);
    newnode->next = top;
    top = newnode;
    printf("Element Inserted = %d\n",newnode->data);
}
void pop()
{
    struct Node *temp;
    if(top == NULL){
        printf("Stack Undeflow\n");
        return;
    }
    temp = top;
    top = top->next;
    printf("Deleted Element = %d\n",temp->data);
    free(temp);
}
void peek()
{
    if(top == NULL){
        printf("Stack Is Empty\n");
    }
    else{
        printf("Top Element = %d\n",top->data);
    }
}
void isEmpty()
{
    if(top == NULL){
        printf("Stack Is Empty\n");
    }
    else{
        printf("Stack Is Not Empty\n");
    }
}
void search()
{
    int number,position = 1;
    struct Node *temp = top;
    if(temp == NULL){
        printf("Stack Is Empty\n");
        return;
    }
    printf("Enter the number to search : ");
    scanf("%d",&number);
    while(temp!=NULL){
        if(temp->data == number){
            printf("Element found at position %d from top\n",position);
            return;
        }
        temp = temp->next;
        position++;
    }
    printf("Element Not Found\n");
}
void count()
{
    int count = 0;
    struct Node *temp = top;
    while(temp!=NULL){
        count++;
        temp = temp->next;
    }
    printf("Total Elements In Stack = %d\n",count);
}
void display()
{
    struct Node *temp = top;
    if(temp == NULL){
        printf("Stack Is Empty\n");
    }
    printf("Stack Elements : \n");
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
int main()
{
    int choice;
    do
    {
        printf("\n-----STACK USING LINKED LIST");
        printf("1.Push\n");
        printf("2.Pop\n");
        printf("3.Peek\n");
        printf("4.isEmpty\n");
        printf("5.Count\n");
        printf("6.Search\n");
        printf("7.Display\n");
        printf("8.Exit\n");
        printf("Enter Your Choice : ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            push();
            break;
            case 2:
            pop();
            break;
            case 3:
            peek();
            break;
            case 4:
            isEmpty();
            break;
            case 5:
            count;
            break;
            case 6:
            search();
            break;
            case 7:
            display();
            break;
            case 8:
            printf("Exiting----\n");
            default:
            break;
        }
    }while(choice!=9);
    return 0;
}
// Queue
// Queue Using Array
#include<stdio.h>
#define MAX 4
int queue[MAX];
int front = -1;
int rear  = -1;
void enqueue()
{
    int value;
    if(rear == MAX - 1){
        printf("Queue Overflow! Cannot Insert\n");
    }
    else{
        printf("Enter the value to insert : ");
        scanf("%d",&value);
        if(front == -1){
            front = 0;
        }
        rear++;
        queue[rear] = value;
        printf("%d inserted successfully\n",value);
    }
}
void dequeue()
{
    if(front == -1 || front > rear){
        printf("Queue Underflow Cannot Delete\n");
    }
    else{
        printf("%d deleted successfully\n",queue[front]);
        front++;
    }
}
void peek()
{
    if(front == -1 || front > rear){
        printf("Queue Is Empty\n");
    }
    else{
        printf("Front Element = %d\n",queue[front]);
    }
}
void isEmpty()
{
    if(front == -1 || front > rear){
        printf("Queue Is Empty\n");
    }
    else{
        printf("Queue Is Not Empty\n");
    }
}
void isFull()
{
    if(rear == MAX - 1){
        printf("Queue Is Full\n");
    }
    else{
        printf("Queue Is Not Full\n");
    }
}
void count()
{
    if(front == -1 || front > rear){
        printf("Queue Is Empty");
    }
    else{
        printf("Total Elements in Queue = %d\n",rear - front + 1);
    }
}
void search()
{
    int value,i;
    int found = 0;
    printf("Enter the value to serach : ");
    scanf("%d",&value);
    for(i = front;i<=rear;i++){
        if(queue[i] == value){
            printf("Element was found at position %d\n",i);
            found = 1;
            break;
        }
    }
    if(found == 0){
        printf("Element was not found");
    }
}
void display()
{
    int i;
    if(front == -1 || front > rear){
        printf("Queue Is Empty\n");
    }
    else{
        printf("Queue Elements : \n");
        for(i = front;i<=rear;i++){
            printf("%d\n",queue[i]);
        }
    }
}
int main()
{
    int choice;
    do
    {
        printf("n-----Queue Using Array------\n");
        printf("1.Enqueue\n");
        printf("2.Dequeue\n");
        printf("3.Peek\n");
        printf("4.IsEmpty\n");
        printf("5.IsFull\n");
        printf("6.Count\n");
        printf("7.Search\n");
        printf("8.Display\n");
        printf("9.Exit\n");
        printf("Enter your choice : ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
             enqueue();
             break;
            case 2:
             dequeue();
             break;
            case 3:
             peek();
             break;
            case 4:
             isEmpty();
             break;
            case 5:
             isFull();
             break;
            case 6:
             count();
             break;
            case 7:
             search();
             break;
            case 8:
             display();
             break;
            case 9:
             printf("Exiting---\n");
            default:
            break;
        }
    }while(choice!=9);
    return 0;
}
// Queue Using Linked List
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *front = NULL;
struct Node *rear = NULL;
void enqueue()
{
    int value;
    struct Node *newnode;
    newnode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter the value to insert : ");
    scanf("%d",&newnode->data);
    newnode->next = NULL;
    if(rear == NULL){
        front = rear = newnode;
    }
    else{
        rear->next = newnode;
        rear = newnode;
    }
    printf("%d Inserted Successfully\n",newnode->data);
}
void dequeue()
{
    struct Node *temp;
    if(front == NULL){
        printf("Queue Underflow! Cannot Delete\n");
        return;
    }
    temp = front;
    printf("%d deleted successfully\n",front->data);
    front = front->next;
    free(temp);
    if(front == NULL){
        rear = NULL;
    }
}
void peek()
{
    if(front == NULL){
        printf("Queue Is Empty\n");
    }
    else{
        printf("Front Element = %d\n",front->data);
    }
}
void isEmpty()
{
    if(front == NULL){
        printf("Queue Is Empty\n");
    }
    else{
        printf("Queue Is Not Empty\n");
    }
}
void isFull()
{
    struct Node *temp = (struct Node*)malloc(sizeof(struct Node));
    if(temp == NULL){
        printf("Queue Is Full\n");
    }
    else{
        printf("Queue Is Not Full\n");
    }
}
void count()
{
    int count = 0;
    struct Node *temp = front;
    while(temp!=NULL){
        count++;
        temp = temp->next;
    }
    printf("No.of Elements in Queue = %d\n",count);
}
void search()
{
    struct Node *temp;
    temp = front;
    int position = 1;
    int found = 0;
    int value;
    printf("Enter the value to search : ");
    scanf("%d",&value);
    while(temp!=NULL){
          if(temp->data == value){
            printf("Element was found at position = %d\n",position);
            found = 1;
            break;
          }
          temp = temp->next;
          position++;
    }
    if(found == 0){
        printf("Element Was Not Found\n");
    }
}
void display()
{
    struct Node *temp;
    if(front == NULL){
        printf("Queue Is Empty\n");
    }
    else{
        printf("Queue Elements are : \n");
        temp = front;
        while(temp!=NULL){
            printf("%d\n",temp->data);
            temp = temp->next;
        }
    }
}
int main()
{
    int choice;
    do
    {
        printf("\n------Queue Menu-----\n");
        printf("1.Enqueue\n");
        printf("2.Dequeue\n");
        printf("3.Peek\n");
        printf("4.IsFull\n");
        printf("5.IsEmpty\n");
        printf("6.Count\n");
        printf("7.Search\n");
        printf("8.Display\n");
        printf("9.Exit\n");
        printf("Enter your choice : ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
             enqueue();
             break;
            case 2:
             dequeue();
             break;
            case 3:
             peek();
             break;
            case 4:
             isFull();
             break;
            case 5:
             isEmpty();
             break;
            case 6:
             count();
             break;
            case 7:
             search();
             break;
            case 8:
             display();
             break;
            case 9:
            printf("Exiting----\n");
            default:
             break;
        }
    }while(choice!=9);
    return 0;
}
// Bubble Sort
#include<stdio.h>
int main()
{
    int arr[5] = {5,3,8,4,2};
    int i, j, temp;
    int n = 5;

    for(i = 0; i < n-1; i++){
        for(j = 0; j < n-i-1; j++){
            if(arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    printf("Sorted Array:\n");
    for(i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int a[5] = {5,3,8,4,2};
    int i,j,temp;
    int n = 5;
    int min;
    for(i = 0;i<n-1;i++){
        min = i;

        for(j=i+1;j<n;j++){
            if(a[j] < a[min]){
                min = j;
            }
        }
        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}
// Insertion Insert
#include<stdio.h>
int main()
{
    int a[5] = {5,4,3,2,1};
    int i,j,key;
    int n = 5;
    for(i=1;i<n;i++){
        key = a[i];
        j = i - 1;
        while(j >= 0 && a[j] > key){
            a[j+1] = a[j];
            j = j - 1;
        }
        a[j+1] = key;
    }
    printf("Sorted Array\n");
    for(i = 0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}
