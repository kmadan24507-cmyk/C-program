#include<stdio.h>
int main()
{
    char ch;
    printf("Enter the character:");
    scanf("%c",&ch);
    (ch >= 'a' && ch<= 'z')?
    printf("It is an  lowecase alphabet"):
    printf("It is not a lowercase alphabet");
    ((ch >= 'a' && ch<= 'z')|| (ch >= 'A' && ch<= 'Z') || (ch>='0' && ch<='9'))?
     printf("It is not a symbol"):
     printf("It is a special symbol");
     return 0;
}
#include<stdio.h>
int main()
{
    int year;
    printf("Enter the year:");
    scanf("%d",&year);
    (year % 400 == 0 || year % 4 == 0 && year % 100!=0)?
    printf("It is a leap year"):
    printf("It is not a leap year");
}
#include<stdio.h>
int main()
{
    int a,b,c,greatest;
    printf("Enter the values of a,b,c:");
    scanf("%d%d%d",&a,&b,&c);
    greatest = (a>b)?((a>c)? a:c) : ((b>c)? b:c);
    printf("The greatest number is %d ",greatest);
    return 0;
}