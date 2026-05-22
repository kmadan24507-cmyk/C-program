#include<stdio.h>
int main()
{
    int num[2]={1,2};
    printf("The first number is %d:",num[0]);
    printf("The second number is %d:",num[1]);
    return 0;
}
#include<stdio.h>
int main()
{
    int i;
    int num[10];
    printf("Enter the numbers :");
    for(i=0;i<10;i++){
        scanf("%d",&num[i]);
    }
    printf("You entered :");
    for(i=0;i<10;i++){
        printf("%d",num[i]);
    }
    printf("\n");
    return 0;
}
#include<stdio.h>
int main()
{
    int i,n,sum=0;
    printf("Enter the numbers upto :");
    scanf("%d",&n);
     int num[n];
    for(i=0;i<n;i++){
        printf("The %d number = ",i+1);
        scanf("%d",&num[i]);
    }
    for(i=0;i<n;i++){
        sum+=num[i];
    }
    printf("The sum of all elements = %d",sum);
    return 0;

}
#include<stdio.h>
int main()
{
    int i,n,evencount=0,oddcount=0,evensum=0,oddsum=0;
    printf("Enter the number:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d numbers:\n",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for (i=0;i<n;i++){
        if(arr[i] % 2 == 0){
            evencount++;
            evensum+=arr[i];
        }
        else{
            oddcount++;
            oddsum+=arr[i];
        }
        
    }
      printf("Even count = %d\n", evencount);
    printf("Odd count  = %d\n", oddcount);
    printf("Even sum   = %d\n", evensum);
    printf("Odd sum    = %d\n", oddsum);
    
}
#include<stdio.h>
int main()
{
    int num,n,i,found=0;
    printf("Enter the numbers:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d numbers:\n",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to search:");
    scanf("%d",&num);
    for(i=0;i<n;i++){
        if(arr[i] == num){
            found = 1;
            break;
        }
    }
    if(found == 1){
        printf("%d is present",num);
    }
    else{
        printf("%d is not present",num);
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int n,i,positivecount=0,negativecount=0,positivesum=0,negativesum=0;
    printf("Enter the numbers to take input:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d numbers:",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        if(arr[i]>0){
            positivecount++;
            positivesum+=arr[i];
        }
        else{
            negativecount++;
            negativesum+=arr[i];
        }
    }
    printf("The no.of positive numbers = %d\n",positivecount);
    printf("The no.of negative numbers = %d\n",negativecount);
    printf("The sum of positive numbers = %d\n",positivesum);
    printf("The sum of negative numbers = %d\n",negativesum);
return 0;
}
#include<stdio.h>
int main()
{
    int n,i,largest=0,smallest=0,sum=0;
    printf("Enter the numbers:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
         printf("Enter %d numbers:",n);
         scanf("%d",&arr[i]);
    }
    largest = smallest = arr[i];
    for(i=0;i<n;i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
        else if(arr[i]<smallest){
            smallest = arr[i];
        }
    }
    sum = largest + smallest;
    printf("The largest number = %d\n",largest);
    printf("The smallest number = %d\n",smallest);
    printf("The sum of largest number and smallest number = %d",sum);
    return 0;
}
#include<stdio.h>
int main()
{
    int n,i;
    printf("Enter the numbers:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d numbers:",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("The reverse order is:");
    for(i=n-1;i>=0;i--){
        printf("%d",arr[i]);
    }
    return 0;
}
#include<stdio.h>
int main()
{
   int n,i;
   printf("enter the numbers:");
   scanf("%d",&n);
   int arr1[n],arr2[n];
   printf("Enter the %d numbers in array 1:",n);
   for(i=0;i<n;i++){
    scanf("%d",&arr1[i]);
   }
   for(i=0;i<n;i++){
    arr2[i] = arr1[i];
   }
   printf("The elements in array 2 is:");
   for(i=0;i<n;i++){
    printf("%d",arr2[i]);
   }
   return 0;
}
#include<stdio.h>
int main()
{
    int n,i,j,count=0;
    printf("Enter the no.of elements:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d numbers:",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Repeated elements:");
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(arr[i] == arr[j]){
                count++;
                printf("%d",arr[i]);
                break;
            }
        }
    }
    printf("The no.of repeated elements = %d",count);
    return 0;
}
#include<stdio.h>
int main()
{
    int n,i,num;
    printf("Enter the numbers:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d numbers:",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number to insert:");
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
    int arr[] = {1,2,3,4,5};
    int size = sizeof(arr);
    int element_size = sizeof(arr[0]);
    int length = size / element_size;
    printf("Total Bytes = %d\n",size);
    printf("Bytes per elememt = %d\n",element_size);
    printf("Array length = %d\n",length);
    return 0;
}
