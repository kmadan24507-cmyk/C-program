#include<stdio.h>
int main()
{
    int num;
    printf("enter the number:");
    scanf("%d",&num);
    if(num %2 == 0){
        printf(" is even");
    }
    else if(num%3 == 0) {
        printf(" is odd");
    }
    else{
        printf("The number is zero");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    if(num == 0){
        printf("Even\n");
    }
    else if( num>0 && num%2 == 0){
        printf("Positive even");
    }
    else if(num>0 && num%2!=0){
        printf("Positive Odd");
    }
    else if(num<0 && num%2 == 0){
        printf("Negative even");
    }
    else {
        printf("Negative odd");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    float a,b,c;
    printf("Enter the values of a,b and c:");
    scanf("%f%f%f",&a,&b,&c);
    if(a + b > c && a + c > b && b + c  > a){
        printf("It is a triangle");
    }
    else{
        printf("It is not a triangle");
    }
    return 0;
}
#include<stdio.h>
#include<math.h>
int main()
{
   int a,b,c;
   printf("Enter the values of a,b and c:");
   scanf("%d%d%d",&a,&b,&c);
   if(a == b && b == c){
    printf("It is equilateral");
   }
   else if(a == b || b == c || a == c){
    printf("It is isoscles");
   }
   else{
    printf("It is scalene");
   }
   if (abs(a*a + b*b - c*c) < 0.0001 ||
            abs(a*a + c*c - b*b) < 0.0001 ||
            abs(b*b + c*c - a*a) < 0.0001) {
    printf("Its is right angled triangle");
   }
   else{
    printf("It is not a right angled traingle");
   }
   return 0;
}
#include<stdio.h>
int main()
{
    int cost_price,selling_price;
    int profit,loss;
    printf("Enter the cost price:");
    scanf("%d",&cost_price);
    printf("Enter the selling price:");
    scanf("%d",&selling_price);
    profit = selling_price - cost_price;
    loss = cost_price - selling_price;
    if(selling_price>cost_price){
        printf("Profit = %d",profit);
    }
    else if(cost_price>selling_price){
        printf("Loss = %d",loss);
    }
    else{
        printf("No loss and no profift");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int n,reverse=0,original,temp;
    printf("Enter the number:");
    scanf("%d",&n);
    temp = n;
    while(n!=0){
        original = n % 10;
        reverse = reverse * 10 + original;
        n = n / 10;
    }
    if(temp == reverse){
        printf("It is a palindrome");
    }
    else{

    }
    return 0;
}
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    if(n % 10 == 7 || n % 7 == 0){
        printf("The number is buzz number");
    }
    else{
        printf("The number is not a buzz number");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int n,sum=0,product=1,temp=0,d;
    printf("Enter the number:");
    scanf("%d",&n);
    while(temp>0)
    {
        d = temp % 10;
        sum = sum + d;
        product = product * d;
        temp = temp / 10;
    }
    if(sum == product){
        printf("The number is a spy number");
    }
    else{
        printf("The number is not a spy number");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int n,sq,sum=0;
    printf("Enter the number:");
    scanf("%d",&n);
    sq = n * n;
    while(sq > 0){
        sum = sum + sq %  10;
        sq = sq / 10;
    }
    if(sum == n){
        printf("The number is a neon number");
    }
    else{
        printf("The number is not a neon number");
    }
    return 0;
}
#include<stdio.h>
int main()
{
    int n,temp,sum=0;
    printf("Enter the number:");
    scanf("%d",&n);
    temp = n;
    int d1 = temp % 10;temp / 10;
     int d2 = temp % 10;temp / 10;
      int d3 = temp % 10;
      if(d1*d1*d1 + d2*d2*d2 + d3*d3*d3 == n){
        printf("Armstrong");
      }
      else{
        printf("Not a armstrong");
      }
      return 0;
}