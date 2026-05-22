#include<stdio.h>
int main()
{
    int A[2][3]={{1,2,3},{1,2,3}};
    int i,j;
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            printf("%d",A[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
#include<stdio.h>
int main()
{
    int A[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    printf("%d ",A[0][0]);
     printf("%d ",A[0][1]);
      printf("%d\n ",A[0][2]);
       printf("%d ",A[1][0]);
        printf("%d ",A[1][1]);
         printf("%d\n ",A[1][2]);
          printf("%d ",A[2][0]);
           printf("%d ",A[2][1]);
            printf("%d\n ",A[2][2]);

    return 0;
}
#include<stdio.h>
int main()
{
   int A[3][3];
   int i,j;
   for(i=0;i<3;i++){
    for(j=0;j<3;j++){
        scanf("%d",&A[i][j]);
    }
   }
   for(i=0;i<3;i++){
    for(j=0;j<3;j++){
        printf("%d",A[i][j]);
    }
    printf("\n");
   }
   return 0;
}
#include<stdio.h>
int main()
{
    int a[3][3];
    int i,j,even=0,odd=0;
    printf("Enter the elements:");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(a[i][j] % 2 == 0){
                even++;
            }
            else{
                odd++;
            }
        }

    }
    printf("Even = %d",even);
    printf("Odd = %d",odd);
    return 0;
}
#include<stdio.h>
int main()
{
    int i,j;
    int a[2][2],b[2][2],c[2][2];
    printf("Enter the elements in a:");
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter the elements in b:");
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            scanf("%d",&b[i][j]);
        }
    }
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            c[i][j] = a[i][j] + b[i][j];
        }
    }
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int a[2][3],t[3][2];
    printf("Enter the elements in a:");
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            t[j][i] = a[i][j];
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            printf("%d",t[i][j]);
}
printf("\n");
    }

return 0;
    }
#include<stdio.h>
int main()
{
    int m,n,i,j;
    int a[10][10];
    printf("Enter the no,of rows and columns:");
    scanf("%d%d",&m,&n);
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("%d",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int n,i,j,symmetric=1;
    int a[10][10];
    printf("Enter the size:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(a[i][j] != a[j][i]){
                symmetric = 0;
                break;
            }
        }
    }
    if(symmetric){
        printf("symmetric");
    }
    else{
        printf("not symmetric");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int A[3][3];
    int i,j;
    int sum=0;
    printf("Enter the elements :");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&A[i][j]);
        }
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d\t",A[i][j]);
        }
        printf("\n");
    }
    printf("The diagonal elements are\n:");
    for(i=0;i<3;i++){
        printf("%d\t",A[i][i]);
    }
    for(i=0;i<3;i++){
        sum+=A[i][i];
    }
    printf("The sum of diagonal elements = %d\n",sum);
    return 0;
}
#include<stdio.h>
int main()
{
    char A[3][3] = {{'$','2','3'},{'4','$','6'},{'7','8','$'}};
    int i,j;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%c\t",A[i][j]);
        }
        printf("\n");
    }
return 0;
}
#include<stdio.h>
int main()
{
    int i,j;
    char ch;
    char A[3][3];
    printf("Enter the elements:");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf(" %c",&A[i][j]);
        }
    }
    printf("Enter the special character:");
    scanf(" %c",&ch);
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(i == j){
                printf(" %c\t",ch);
            }
            else{
                printf(" %c\t",A[i][j]);
            }
           
        }
         printf("\n");
    }
    return 0;
}
