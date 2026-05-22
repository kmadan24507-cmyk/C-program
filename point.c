#include<stdio.h>
int main()
{
    int a=10;
    int *p;
    p = &a;
    printf("Value of a: %d\n", *p); 
    return 0;
}
#include<stdio.h>
int main()
{
    int a=10,b=9;
    int *p,*q;
    p = &a;
    q = &b;
    printf("Value of a: %d\n", *p);
    printf("Value of b: %d\n", *q);
    return 0;   
}
#include<stdio.h>
int main(){
    int a=10;
    int *p,*q;
    p=&a;
    q=&a;
    printf("Value of a using p: %d\n", *p);
    printf("Value of a using q: %d\n", *q);
    return 0;
}

#include<stdio.h>
int main(){
    int a=10,b=9;
    int *p,*q;
    p=&a;
    q=&b;
    printf("Value of a using p: %d\n", *p);
    printf("Value of b using q: %d\n", *q);
    return 0;
}
#include<stdio.h>
int main(){
    int a=10,b=9;
    int *p;
    p=(&a,&b);
    printf("Value pointed by p: %d\n", *p);
    return 0;
}
#include<stdio.h>
int main(){
    int a=10,b=9;
    int *p;
    p=&a,&b;
    printf("Value pointed by p: %d\n", *p);
    return 0;
}
#include<stdio.h>
int main()
{
    int a=10;
    int *p;
    p=&a;
    printf("Address of a : %p\n",&a);
    printf("Address stored in p : %p\n",p);
    printf("Value of a : %d\n",a);
    printf("Value pointed by p : %d\n",*p);
    return 0;
}
#include<stdio.h>
int main()
{
    int a=10;
    int *p = &a;
    printf("Before a = %d\n",a);
    *p = 20;
    printf("After a = %d\n",a);
    return 0;   
}
#include<stdio.h>
int main(){
    int a=10,b=9;
    int *p,*q;
    p=&a;
    q=&b;   
    printf("a = %d %d %d",a,*p,*q);
    return 0;
}
#include<stdio.h>
int main()
{
    int a=10;
    int *p = &a;
    int **q = &p;
    int ***r = &q;
    printf("a = %d\n",a);
    printf("p = %d\n",*p);
    printf("q = %d\n",**q);
    printf("r = %d\n",***r);
    printf("Address of a: %p\n",&a);
    printf("Address of  p: %p\n",p);
    printf("Address of  q: %p\n",q);
    printf("Address of  r: %p\n",r);
    return 0;
}
#include<stdio.h>
int main()
{
    int a[3] = {10,20,30};
    int *p = &a[0];
    printf("%d\n",*p);
    p++;
    printf("%d\n",*p);
    p++;
    printf("%d\n",*p);
    return 0;
}
#include<stdio.h>
int main()
{
    int a[] = {4,6,10,12,76};
    int *p;
    p=a;
    printf("%d %d\n",++*p,++*p,++*p);
    printf("%d",*p);
    return 0;
}
#include<stdio.h>
int main()
{
    int a[5] = {1,2,3,4,5};
    int *p = a;
    for(int i=0;i<5;i++){
        printf("%d ",*(p + i));
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int a = 10;
    float b = 2.9;
    char c = 'X';
    int *p1 = &a;
    float *p2 = &b;
    char *p3 = &c;
    printf("%d %p\n",*p1,p1);
    printf("%f %p\n",*p2,p2);
    printf("%c %p\n",*p3,p3);
    return 0;
}
#include<stdio.h>
int swap(int *a, int *b){
    int tem = *a;
    *a = *b;
    *b = tem;
}
int main()
{
    int x = 10;
    int y = 20;
    swap(&x,&y);
    printf("x = %d , y = %d",x,y);
    return 0;
}
#include<stdio.h>
int main()
{
    int arr[5] = {1,2,3,4,5};
    int sum = 0;
    int *p = arr;
    for(int i=0;i<5;i++){
        sum+=*(p + i);
    }
    printf("The sum = %d\n",sum);
    return 0;
}
#include<stdio.h>
int main()
{
    int arr[5] = {1,2,3,4,5};
    int *p = arr;
    for(int i=0;i<5;i++){
        printf("%d ",*p);
        p++;
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int arr[5] = {1,2,3,4,5};
    int *p = arr;
    printf("Initial = %p\n",p);
    p++;
    printf("After p++ = %p\n",p);
    p--;
    printf("After p-- = %p\n",p);
    p = p + 2;
    printf("After p + 2 = %p\n",p);
    return 0;
}
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the size:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d elements:\n",n);
    for(int i=0;i<5;i++){
        scanf("%d",&arr[i]);
    }
    int *p = arr;
    int max = *p;
    for(int i=0;i<5;i++){
        if(*(p + i) > max){
            max = *(p + i);
        }
    }
    printf("Max = %d\n",max);
    return 0;
}
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the size:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d elements :\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int *start = arr;
    int *end = arr + n -1;
    while(start < end){
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    printf("Reversed array:\n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
#include<stdio.h>
int main()
{
    char str[] = "Hello World";
    char *p = str;
    int count =0;
    while(*p != '\0'){
        if(*p == 'A' || *p == 'E' || *p == 'I' || *p == 'O' || *p == 'U' || *p == 'a' || *p == 'e' || *p == 'i' || *p == 'o' || *p == 'u'){
            count++;
        }
        p++;
    }
    printf("Vowels = %d\n",count);
    return 0;
}
#include<stdio.h>
int main()
{
    int a=10;
    int *vp = &a;
    printf("%d",*vp);
    return 0;
}
#include<stdio.h>
int main()
{
    int *ptr = NULL;
    if(ptr == NULL){
        printf("Pointer is NULL");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    char str[] =  "Hello";
    char *p = str;
    int count = 0;
    while(*p !='\0'){
        count++;
        p++;
    }
    printf("Length of string = %d",count);
    return 0;
}
#include<stdio.h>
int main()
{
    int arr[5] = {1,2,3,4,5};
    int *p = arr;
    for(int i=0;i<5;i = i + 2){
        printf("%d",*p);
        p = p + 2;
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the size:");
    scanf("%d",&n);
    int a[n];
    int b[n];
    printf("Enter %d elements:",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int *p1 = a;
    int *p2 = b;
    for(int i=0;i<n;i++){
        *(p2 + i) = *(p1 + i);
    }
    printf("Copied array :");
    for(int i=0;i<n;i++){
        printf("%d",b[i]);
    }
    return 0;  
}
#include<stdio.h>
int main()
{
    int n,key;
    printf("Enter the size:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements in the array:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to find:");
    scanf("%d",&key);
    int *p = arr;
    int found = 0;
    for(int i=0;i<n;i++){
        if(*(p + i) == key){
            printf("Found at index %d",i);
            found = 1;
            break;
        }
    }
    if(found == 0){
        printf("Element not found");
    }
    return 0;
}
