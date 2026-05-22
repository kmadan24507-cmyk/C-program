
#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    if(num %2 == 0){
        printf("The number is even");
    }
    else{
        printf("The number is odd");
    }
    return 0;
}

   #include<stdio.h>
   int main()
   {
    int a,b,c,d;
    printf("Enter the three numbers:");
    scanf("%d%d%d%d",&a,&b,&c,&d);
    if(a>=b && a>=c){
        printf("The largest number is %d",a);
    }
    else if(b>=a && b>=c){
        printf("The largest number is %d",b);
    }
    else if(c>=b && c>=a){
        printf("The largest number is %d",d);
    }
    else{
        printf("The largest number is %d",c);
    }
    return 0;
   }

#include<stdio.h>
int main()
{
    int year;
    printf("Enter the year:");
    scanf("%d",&year);
    if((year %4 == 0 && year %100 != 0) || (year %400 == 0)){
        printf("%d is a leap year",year);
    }
    else{
        printf("%d is not a leap year",year);
    }
    return 0;
}

    #include<stdio.h>
   int main()
   {
    char ch;
    printf("Enter the character:");
    scanf("%c",&ch);
    if((ch >='a' && ch <='z') || (ch >='A' && ch <='Z'))
    {
        if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'||ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
           printf("it is a vowel");
        }
        else
        {
            printf("it is a constant");
        }
    }
    else 
    {
        printf("It is not a character");
    }
    return 0;
   }

    #include<stdio.h>
   int main()
   {
    int n,i,sum=0;
    printf("Enter a natural number:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        sum+=i;
    }
        printf("sum is %d\n",sum);
    
    return 0;
   }

   #include<stdio.h>
   int main()
   {
    int n,i;
    printf("Enter the number to print table :");
    scanf("%d",&n);
    for(int i = 1;i<=10;i++){
        printf("%d * %d = %d\n",n,i,n*i);
    }
    return 0;
   }

    #include<stdio.h>
   int main()
   {
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    if(num>0){
        printf("The number is positive");
    }
    else if(num<0){

        printf("The number is negative");
    }
    else{
        printf("The number is zero");
    }
    return 0;
   }
  
    #include<stdio.h>
   int main()
   {
    int n,i;
    int sum=0;
    printf("Enter the number :");
    scanf("%d",&n);
    for(int i=0; i <=n;i+=2){
        sum+=i;
    }
    printf("The sum of all even numbers upto %d is %d",n,sum);
    return 0;
   }


#include<stdio.h> 
int main()
{
    int n,i,fact=1;
    printf("Enter the number :");
    scanf("%d",&n);
    if(n<0) {
        printf("The factorial can't be negative");
    }

    else {
        for(int i = 1;i <=n; i++){
            fact*=i;
        }
        
        printf("The factorial of %d is %d",n,fact);
    }    
    return 0;
}
#include<stdio.h>
int main()
{
    int n,reverse = 0,digit;
    printf("Enter a number:");
    scanf("%d",&n);
    while(n>0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }
    printf("The reverse number of %d",reverse);
    return 0;
}
   
*/
/*b5 draw flow chart

#include<stdio.h>
int main()
{
    float num1,num2,result;
    int c;
    printf("Enter two numbers:");
    scanf("%f%f",&num1,&num2);
    printf("Enter the number (1 - 4) to select option:");
    scanf("%d",&c);
    switch(c)
    {
       case 1:
       result = num1 + num2;
       printf("The result is %.2f",result);
       break;
       case 2:
       result = num1 - num2;
       printf("The result is %.2f",result);
       break;
       case 3:
       result = num1 * num2;
       printf("The result is %.2f ",result);
       break;
       case 4:
       if(num2!=0){
        result = num1 / num2;
        printf("The result is %.2f",result);
       }
       else{
        printf("The number by zero is not divisible");
       }
       break;
       default:
       printf("Invalid option");
    }
    return 0;
}
*/
/*
b6 draw flowchart
#include<stdio.h>
int main()
{
    int n,i,c=0;
    printf("enter the number ");
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
        if(n % i == 0){
            c++;

        }
    }
    if(c == 2)
    {
        printf("It is prime number");
    }
    else
    {
        printf("It is not prime number");
    }
    return 0;
}

*/
/*
b7 draw flow chart
#include<stdio.h>
int main()
{
    int n,rev = 0,rem,orig;
    printf("Enter the integer:");
    scanf("%d",&n);
    orig = n;
    while (n!=0){
        rem = n % 10;
        rev = rev *10 + rem;
        n = n / 10;
    }
    if(orig  == rev){
        printf("%d is a palindrome",orig);
    }
    else{
        printf("%d is not a palindrome",orig);
    }
    return 0;
}
*/
#include<stdio.h>
int main(){
    int marks[5] = {1,2,3,4,5};
    for(int i=0;i<5;i++){
        printf("marks[%d] = %d",i,marks[i]);
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int num[5] = {1,2,3,4,5};
    int sum = 0;
    for(int i=0;i<5;i++){
        sum+=num[i];
    }
    printf("Sum = %d",sum);
    return 0;
}
#include<stdio.h>
int main()
{
    int num[10];
    int i;
    for(int i=0;i<10;i++){
        printf("Enter the numbers:");
        scanf("%d",&num[i]);
    }
    printf("You entered numbers:");
    for(int i=0;i<10;i++){
        printf("%d",num[i]);
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int n,i,sum=0;
    int arr[10];
    printf("Enter the numbers to print:");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    printf("Sum = %d",sum);
    return 0;
} 
#include<stdio.h>
int main()
{
    int n,i;
    int even=0,odd=0;
     
    printf("Enter the numbers to print:");
    scanf("%d",&n);
    int number[n];
    for(int i=0;i<n;i++){
        scanf("%d",&number[i]);
    }
    for(int i=0;i<n;i++){
        if(number[i] % 2 == 0){
            even++;
        }
        else{
            odd++;
        }
    }
    printf("Even = %d\n",even);
    printf("Odd = %d\n",odd);
    return 0;
}
#include<stdio.h>
int main()
{
    
}