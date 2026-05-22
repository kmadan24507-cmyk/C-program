#include<stdio.h>
int sum(); // function declaration
int main()
{
    sum(); // function calling
}
int sum() // function definition
{
    int a=10,b=20;
    int sum;
    sum = a + b;
    printf("Sum = %d\n",sum);
}
#include<stdio.h>
int sum()
{
    int a,b,sum = 0;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    sum = a + b;
    printf("Sum = %d\n",sum);
}
int main()
{
    sum();
    sum();
    printf("End of Program\n");
}
#include<stdio.h>
int add(int,int);
int main()
{
    int a=10,b=10;
    int result = add(a,b);
    printf("Sum = %d\n",result);
    return 0;
}
int add(int x,int y){
    return x + y;
}

#include<stdio.h>
int add(int x,int y){
    return x + y;
}
int main()
{
    int a=10,b=10;
    int result = add(a,b);
    printf("Sum = %d\n",result);
    return 0;
}

// does not return anything,print inside function,take 2 integers 
#include<stdio.h>
int add(int x,int y){
    int sum = x + y;
    printf("Sum = %d\n",sum);
}
int main()
{
    sum(3,4);
    return 0;
}
#include<stdio.h>
int main()
{
    char fun();
    char ch;
    ch = fun();
    printf("ch = %c\n",ch);
}
char fun()
{
    char c;
    printf("Enter a character: ");
    scanf(" %c",&c);
    return c;
}
#include<stdio.h>
int display();
int main()
{
    display();
    return 0;
}
int display(){
    printf("Hello, World!\n");
}

#include<stdio.h>
int even()
{
    int a,even = 0;
    printf("Enter  number: ");
    scanf("%d",&a);
    even =  a % 2 == 0;
    if(even)
        printf("%d is even\n",a);
    else
        printf("%d is odd\n",a);
}
int main()
{
    even();

    printf("End of Program\n");
}
// return 1 for even ,0 for odd
#include<stdio.h>
int even(int n)
{
    if(n % 2 == 0){
        return 1;
    }
    else{
        return 0;
    }
}
    int main()
    {
        int num = 9;
        if(even(num)){
            printf("%d is even\n",num); 

        }
        else{
            printf("%d is odd\n",num);
    }
    return 0;
}
#include<stdio.h>
int positive()
{
    int a,positive = 0;
    printf("Enter  number: ");
    scanf("%d",&a);
    positive =  a > 0;
    if(positive)
        printf("%d is positive\n",a);
    else
        printf("%d is non-positive\n",a);   
}
int main()
{
    positive();
    printf("End of Program\n");
}
// factorial in function
#include <stdio.h>
int factorial()
{
    int i, fact = 1, number;
    printf("Enter a number: ");
    scanf("%d", &number);
    for (i = 1; i <= number; i++)
    {
        fact = fact * i;
    }
    printf("Factorial of %d is %d\n", number, fact);
}
int main()
{
    factorial();
    printf("End of Program\n");
}
// using recursion
#include<stdio.h>
int fact(int n)
{
    if(n == 0 || n == 1){
        return 1;
    }
    else{
        return n * fact(n - 1);
    }
}
int main()
{
    int n=5;
    int result = fact(n);
    printf("The factorial = %d",result);
    return 0;
}
#include<stdio.h>
int getnumber();
int main()
{
    int n = getnumber();
    printf("You entered: %d\n",n);
    return 0;
}
int getnumber(){
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    return num;
}
#include<stdio.h>
int a(){
    printf("Hello World");
}
int main()
{
    a();
    return 0;
}
// takes 1 integer and return the square
#include<stdio.h>
int square(int n){
    return n * n;
}
int main()
{
    int result = square(8);
    printf("Square = %d\n",result);
    return 0;
}
#include<stdio.h>
int even(int n)
{
    if(n % 2 == 0){
        return 1;
    }
    else{
        return 0;
    }
}
    int main()
    {
        int num = 2;
        if(even(num)){
            printf("%d is even\n",num); 

        }
        else{
            printf("%d is odd\n",num);
    }
   return 0;
} 
#include<stdio.h>
int message()
{
    printf("Hello World\n");
}
int main()
{
    message();
    return 0;
}
#include<stdio.h>
int sum(int a,int b)
{
    int result = a + b;
    printf("Sum = %d\n",result);
}
int main()
{
    int x=10,y=20;
    sum(x,y);
    return 0;
}
// This question asks you to write a function that returns the square of a
//number.
#include<stdio.h>
int square(int n){
    return n * n;
}
int main()
{
    int n = 7;
    int result = square(n);
    printf("Square of %d = %d",n,result);
    return 0;
}
// This question asks you to write a function that checks whether a number
//is even or odd.
#include<stdio.h>
int even(int n){
    if(n % 2 == 0){
        return 1;
    }
    else{
        return 0;
    }
}
int main()
{
    int n=10;
    if(even(n) == 1){
        printf("%d is even",n);
    }
    else{
        printf("%d is odd",n);
    }
    return 0;
}
#include<stdio.h>
int max(int a,int b,int c)
{
   if(a >=b && a >= c){
    return a;
   }
   else if(b >= a && b >= c){
    return b;
   }
   else{
    return c;
   }
}
int main()
{
    int result = max(1,2,3);
    printf("Maximum = %d\n",result);
    return 0;
}
// This question asks you to show that modifying a variable inside a function
//does not change its value in main.
#include<stdio.h>
int change(int x){
    x = 99;
}
int main()
{
    int n = 10;
    change(n);
    printf("Value in main = %d",n);
    return 0;
}
//This question asks you to swap two numbers using call-by-reference
//(pointers).
#include<stdio.h>
int swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int x = 5, y = 8;
    swap(&x,&y);
    printf("%d%d",x,y);
    return 0;
}
// This question asks you to compute the factorial of a number using recur-
//sion.
#include<stdio.h>
int fact(int n)
{
    if(n == 0){
        return 1;
    }
    else{
        return n * fact(n - 1);
    }
}
int main()
{
    int n = 5;
    int result = fact(n);
    printf("Factorial = %d",result);
    return 0;
}
//This question asks you to print the Fibonacci series using a recursive
//function.
#include<stdio.h>
int fib(int n){
    if(n <= 1){
        return n;
    }
    else{
        return fib(n -1) + fib(n - 2);
    }
}
int main()
{
    int n = 7;
    for(int i=0;i<n;i++){
        printf("%d",fib(i));
    }
    return 0;
}
#include<stdio.h>
int sum(int n){
    if(n == 0){
        return 0;
    }
    else{
        return (n % 10) + sum(n / 10);
    }
}
int main()
{
    int n = 1234;
    int result = sum(n);
    printf("Sum of digits = %d",result);
    return 0;
}
//This question asks you to write a function that checks if a given number
//is prime.
#include<stdio.h>
int prime(int n){
    if(n <= 1){
        return 0;
    }
    for(int i = 2;i <= n;i++){
        if(n % i == 0){
            return 0;
        }
    }
    return 1;
}
int main()
{
    if(prime(17) == 1){
        printf("Prime");
    }
    else{
        printf("Not prime");
    }
    return 0;
}
#include<stdio.h>
int palindrome(int n){
    int rev = 0 ,t = n;
    while(t > 0){
        rev = rev * 10 + (t % 10);
        t = t / 10;
    }
    return (rev == n);
}
int main()
{
    if(palindrome(121)){
        printf("Palindrome");
    }
    else{
        printf("Not palindrome");
    }
    return 0;
}
#include<stdio.h>
int sum(int arr[],int n){
    int sum = 0;
    for(int i=0;i<n;i++){
        sum = sum + arr[i];
    }
    return sum;
}
int main()
{
    int arr[5] = {1,2,3,4,5};
    int result = sum(arr,5);
    printf("Sum = %d",result);
    return 0;  
}
#include<stdio.h>
int max(int arr[],int n){
    int max = arr[0];
    for(int i=0;i<n;i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    return max;
}
int main()
{
    int arr[5] = {1,2,3,4,5};
    int result = max(arr,5);
    printf("Max = %d",result);
    return 0;
}
#include<stdio.h>
int even(int a[],int n){
    int c = 0;
    for(int i=0;i<n;i++){
        if(a[i] % 2 == 0){
            c++;
        }
    }
    return c;
}
int main()
{
    int a[5] = {1,2,3,4,5};
    int result = even(a,5);
    printf("Even count = %d",result);
    return 0;
}
#include<stdio.h>
int reverse(int arr[],int n){
for(int i=0;i<n / 2;i++){
    int tem = arr[i];
    arr[i] = arr[n - i -1];
    arr[n - i - 1] = tem;
}
}
int main()
{
    int a[5] = {1,2,3,4,5};
    int result = reverse(a,5);
    for(int i=0;i<5;i++){
        printf("%d ",a[i]);
    }
    return 0;
}
#include<stdio.h>
int vowels(char s[]){
    int c = 0;
    for(int i=0;s[i]!='\0';i++){
        if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' || s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U'){
            c++;
        }
    }
    return c;
}
int main(){
    char s[] = "Hello World";
    int result = vowels(s);
    printf("Vowels = %d",result);
}
#include<stdio.h>
#include<string.h>
int pal(char str[]){
    int i = 0,j = strlen(str) - 1;
    while(i<j){
        if(str[i] != str[j]){
            return 0;
        }
        i++;
        j--;
    }
    return 1;
}
int main()
{
    char str[] = "level";
    if(pal(str) == 1){
        printf("Palindrome");
    }
    else{
        printf("Not a palindrome");
    }
    return 0;
}
#include<stdio.h>
char upper(char str[]){
    for(int i=0;str[i] !='\0';i++){
        if(str[i] >= 'a' && str[i] <= 'z'){
            str[i] = str[i] - 32;
        }
    }
}
int main()
{
    char str[] = "madan";
    upper(str);
    printf("Upper case = %s",str);
    return 0;
}
#include <stdio.h>
int prime(int n) {
    if (n <= 1) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
void printprime(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        if (prime(arr[i]) == 1) {
            printf("%d ", arr[i]);
        }
    }
}
int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    printprime(arr, 5);
    return 0;
}



