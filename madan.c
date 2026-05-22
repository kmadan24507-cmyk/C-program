#include<stdio.h>
int main()
{
    int n,num,i,found=0;
    printf("Enter the n:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter the %d elements:",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to find:");
    scanf("%d",&num);
    for(i=0;i<n;i++){
        if(arr[i] == num){
            found = 1;
            break; 
        }
    }
    if(found == 1){
        printf("The number is in the array");
    }
    else{
        printf("The number is not in the array");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int n,i,largest=0,smallest=0;
    printf("Enter the n:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter the %d element:",i+1);
        scanf("%d",&arr[i]);
    }
    largest = arr[0];
    smallest = arr[0];
    for(i=0;i<n;i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
        else if(arr[i] > smallest){
            smallest = arr[i];
        }
        else{

        }
    }
    printf("The largest number in the array = %d\n",largest);
    printf("The smallest number in the array = %d\n",smallest);
    return 0;
}
#include<stdio.h>
int main()
{
    int n,i,largest=0,second_largest=0,smallest=0,second_smallest=0;
    printf("Enter the n:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter the %d elements:",i+1);
        scanf("%d",&arr[i]);
    }
    largest = arr[0];
    second_largest = arr[0];
    smallest = arr[0];
    second_smallest = arr[0];
    for(i=0;i<n;i++){
        if(arr[i] > largest){
            second_largest = largest;
            largest = arr[i];
        }
        else if(arr[i] > second_largest && arr[i] !=largest){
            second_largest = arr[i];
        }
        else if(arr[i] < smallest){
            second_smallest = smallest;
            smallest = arr[i];
        }
                else if(arr[i] < second_smallest && arr[i] != smallest) {
            second_smallest = arr[i];}
        else{

        }
    }
    printf("The largest number in the array = %d\n",largest);
    printf("The smallest number in the array = %d\n",smallest);
    printf("The second largest number in the array = %d\n",second_largest);
    printf("The  second smallest number in the array = %d\n",second_smallest);
    return 0; 
}
#include<stdio.h>
int main()
{
    int n,i;
    printf("Enter the n:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter the %d element:",i+1);
        scanf("%d",&arr[i]);
    }
    printf("The reverse order:");
    for(i=n-1;i>=0;i--){
        printf("%d",arr[i]);
    }
    return 0;
}

#include<stdio.h>
int main()
{
    int n,i,j,count=0;
    printf("Enter n:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter the %d element:",i+1);
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(arr[i] == arr[j]){
                count++;
                printf("%d",arr[i]);
                break;
          
            }
        }
    }
    printf("The no.of repeated elements = %d\n",count);
    return 0;
}
#include<stdio.h>
int main()
{
    int n,i,num;
    printf("Enter n:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter %d element",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to insert in the array:");
    scanf("%d",&num);
    arr[n] = num;
    n++;
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int n,i,j,temp;
    printf("Enter n:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter %d element",i+1);
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n - 1;i++){
        for(j=0;j<n-1;j++){
            if(arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    printf("Array in ascending order:");
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}

#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i,j,count=0;
    printf("Enter the string:");
    gets(str);
    for(i=0;str[i]!='\0';i++){
        if((str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\0')){
            count++;
        }
    }
    printf("The no.of words in string = %d",count+1);
    return 0;
}

