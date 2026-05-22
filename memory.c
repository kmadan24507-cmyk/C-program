#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    printf("Enter the no.of elements :");
    scanf("%d",&n);
    int *ptr = (int*)  malloc(n * sizeof(int));
    if(ptr == NULL){
        printf("Memory allocation failed\n");
        return 0;
    }
    printf("Enter %d elements:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",(ptr + i));
    }
    printf("You entered:");
    for(int i=0;i<n;i++){
        printf("%d",*(ptr + i));
    }
    free(ptr);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    printf("Enter the no.of elements:");
    scanf("%d",&n);
    int *arr = (int*) calloc(n,sizeof(int));
    if(arr == NULL){
        printf("Memory allocation failed\n");
        return 1;
    }
    printf("Enter %d elements:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int sum = 0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    float avg = (float) sum / n;
    printf("Sum = %d\n",sum);
    printf("Avg = %.2f\n",avg);
    free(arr);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n,m;
    printf("Enter no.of elements:");
    scanf("%d",&n);
    int *marks = (int*) malloc(n * sizeof(int));
    if(marks == NULL){
        printf("Memory allocation is failed\n");
    }
    printf("enter the marks of %d students:\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&marks[i]);
    }
    printf("Enter no.of students are new joined:\n");
    scanf("%d",&m);
    int *temp = (int*) realloc(marks,(n + m) * sizeof(int));
    if(temp == NULL){
        printf("Re allocation failed\n");
        free(marks);
        return 1;
    }
    marks = temp;
    printf("Enter marks of %d new students:\n",m);
    for(int i=n;i<n + m;i++){
        scanf("%d",&marks[i]);
    }
    printf("Marks of all students:\n");
    for(int i=0;i<n + m;i++){
        printf("%d",marks[i]);
    }
    free(marks);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int ch = 1;
    int *ptr;
    while(ch == 1){
        printf("Memory leak demo\n");
        ptr = (int*) malloc(5 * sizeof(int));
        if(ptr == NULL){
            printf("Memory allocation failed\n");
            return 1;
        }
        for(int i=0;i<5;i++){
            ptr[i] = i;
        }
        printf("Memory allocated.continue?press 1 for yes ,0 for no:");
        scanf("%d",&ch);
    }
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n,i;
    printf("Enter the no of integers:\n");
    scanf("%d",&n);
    int *arr = (int*) malloc(n * sizeof(int));
    if(arr == NULL){
        printf("Memory allocation is failed\n");
        return 0;
    }
    printf("Enter %d elements:\n",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int sum=0,avg=0;
    for(i=0;i<n;i++){
        sum+=arr[i];
    }
    printf("Sum = %d\n",sum);
    printf("Avg = %d",sum/n);
    free(arr);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n,i;
    printf("Enter n:");
    scanf("%d",&n);
    int *arr = (int*) calloc(n,sizeof(int));
    printf("Enter elements:\n");
    for (i = 0; i < n; i++){
       scanf("%d", &arr[i]);
    }
    int count = 0;
    for(i=0;i<n;i++){
        if(arr[i] % 2 == 0){
            count++;
        }
    }
    printf("The no.of even elememts = %d",count);
    free(arr);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
    long long n = 99999999999;
    int *p = (int*) malloc(n * sizeof(int));
    if(p == NULL){
        printf("Memory allocation failed\n");
    }
    else{
        printf("Memory allocated");
    }
    free(p);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *p = (int*) malloc(5 * sizeof(int));
    free(p);
    p = NULL;
    printf("Memory released successfully");
    return 0;
}