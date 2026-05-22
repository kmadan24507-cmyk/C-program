// 1.Merge Sort
#include <stdio.h>
void merge(int arr[],int left,int right,int mid)
{
    int i = left;
    int j = mid+1;
    int k = right;
    int temp[100];
    while(i<=mid && j<=right){
        if(a[i]<=a[j]){
            temp[k] = a[i];
            i++;
        }
        else{
            temp[k] = a[j];
            j++;
        }
        k++;
    }
    while(i<=mid){
        temp[k] = a[i];
        i++;
        k++;
    }
    while(j<=right){
        temp[k] = a[j];
        j++;
        k++;
    }
    for(i=left;i<=right;i++){
        a[i] = temp;
    }
}
void mergeSort(int arr[],int left,int right){
    if(left<right){
        int mid = (left+right) / 2
        mergeSort(arr,left,mid);
        mergeSort(arr,mid+1,right);
        mergeSort(arr,left,mid,right);
    }
}
int main()
{
    int arr[6] = {3,4,5,1,2};
    int n = 5;
    int i;
    mergeSort(arr,0,n-1);
    printf("Sorted Elements\n");
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
#2.
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *right;
    struct Node *left;
};
struct Node* createTree()
{
    int x;
    printf("Enter x : ");
    scanf("%d",&x);
    if(x == -1){
        return NULL;
    }
    struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = x;
    newnode->left = createTree();
    newnode->right = createTree();
    return newnode;
}
void inorder(struct Node* root)
{
  if(root == NULL){
    return;
  }
  inorder(root->left);
  printf("%d",&root->data);
  inorder(root->right);
}
void preorder(struct Node* root)
{
  if(root == NULL){
    return;
  }
  printf("%d",&root->data);
  preorder(root->left);
  preorder(root->right);
}
void postorder(struct Node* root)
{
  if(root == NULL){
    return;
  }
  postorder(root->left);
  postorder(root->right);
  printf("%d",&root->data);}
int main()
{
    struct Node* root = createTree();
    inorder(root);
    preorder(root);
    postorder(root)
    
    return 0;
}
#3.
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *right,*left;
};
struct Node* createTree()
{
    int x;
    printf("Enter x : ");
    scanf("%d",&x);
    if(x == -1){
        return NULL;
    }
    struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = x;
    newnode->left = createTree();
    newnode->right = createTree();
    return newnode;
}
struct Node* insert(struct Node* root,int key)
{
    if(root == NULL){
        struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
        newnode->data = key;
        newnode->left = NULL;
        newnode->right = NULL;
        return newnode;
    }
    else if(key < root->data)
    {
        root->left = insert(root->left,key);
    }
    else if(key > root->data)
    {
        root->right = insert(root->right,key);
    }
    else{
        return 1;
    }
    return root;
}
void inorder(struct Node* root)
{
  if(root == NULL){
    return;
  }
  inorder(root->left);
  printf("%d",&root->data);
  inorder(root->right);
}
int main()
{
    struct Node* root = NULL;
    root = insert(root,40);
    inorder(root);
    return 0;
}
//4.
#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node *right,*left;
};

struct Node* insert(struct Node* root,int key)
{
    if(root == NULL)
    {
        struct Node* newnode =
        (struct Node*)malloc(sizeof(struct Node));

        newnode->data = key;
        newnode->left = NULL;
        newnode->right = NULL;

        return newnode;
    }

    if(key < root->data)
    {
        root->left = insert(root->left,key);
    }
    else if(key > root->data)
    {
        root->right = insert(root->right,key);
    }

    return root;
}

struct Node* deleteNode(struct Node* root,int key)
{
    if(root == NULL)
    {
        return root;
    }

    if(key < root->data)
    {
        root->left = deleteNode(root->left,key);
    }
    else if(key > root->data)
    {
        root->right = deleteNode(root->right,key);
    }
    else
    {
        if(root->left == NULL)
        {
            struct Node* temp = root->right;
            free(root);
            return temp;
        }

        else if(root->right == NULL)
        {
            struct Node* temp = root->left;
            free(root);
            return temp;
        }
    }

    return root;
}

void inorder(struct Node* root)
{
    if(root == NULL)
    {
        return;
    }

    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}

int main()
{
    struct Node* root = NULL;

    root = insert(root,40);
    root = insert(root,20);
    root = insert(root,60);

    printf("Before Deletion:\n");
    inorder(root);

    root = deleteNode(root,20);

    printf("\nAfter Deletion:\n");
    inorder(root);

    return 0;
}
//5.
#include<stdio.h>
int main()
{
    int arr[] ={10,20,30,40,50,60,70,80};
    int n = 8;
    int low = 0;
    int high = n-1;
    int key = 50;
    while(low<=high){
        int mid = (low+high)/2;
        printf("Middle element checked : %d\n",arr[mid]);
        if(arr[mid] == key){
            printf("Element found at position %d\n",mid+1);
            return 0;
        }
        else if(key> arr[mid])
        {
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    printf("Element not found");
    return 0;
}
//6.
#include<stdio.h>

int queue[10];
int front = -1;
int rear = -1;

void enqueue(int value)
{
    if(front == -1)
    {
        front = 0;
    }

    rear++;
    queue[rear] = value;
}

int dequeue()
{
    int item = queue[front];
    front++;
    return item;
}

int isEmpty()
{
    if(front > rear)
    {
        return 1;
    }

    return 0;
}

int main()
{
    int graph[5][5] =
    {
        {0,1,1,0,0},
        {1,0,1,1,0},
        {1,1,0,0,1},
        {0,1,0,0,1},
        {0,0,1,1,0}
    };

    int visited[5] = {0};

    enqueue(0);
    visited[0] = 1;

    printf("BFS Traversal: ");

    while(!isEmpty())
    {
        int node = dequeue();

        printf("%d ", node);

        for(int i = 0; i < 5; i++)
        {
            if(graph[node][i] == 1 && visited[i] == 0)
            {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }

    return 0;
}