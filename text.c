#include<stdio.h>
int main()
{
    float basic_salary,da,hr,gross_salary;
    printf("Enter the basic salary:");
    scanf("%f",&basic_salary);
    da = 0.40 * basic_salary;
    hr = 0.20 * basic_salary;
    gross_salary = da + hr + basic_salary;
    printf("The gross salary is %.2f",gross_salary);
    return 0;
}
#include<stdio.h>
int main()
{
    float km,m,feet,inches,cm;
     printf("Enter the distance between two cities in km:");
     scanf("%f",&km);
     m = km * 1000;
     cm = m * 100;
     inches  = cm / 2.54;
     feet = inches / 12;
     printf("Meters = %.2f\n",m);
     printf("Centi meters = %.2f\n",cm);
     printf("Inches = %.2f\n",inches);
     printf("feet = %.2f\n",feet);
     return 0;
}
#include<stdio.h>
int main()
{
    int subj1,subj2,subj3,subj4,subj5;
    float aggregate,percentage;
    printf("Enter the marks of five subjects:");
    scanf("%d%d%d%d%d",&subj1,&subj2,&subj3,&subj4,&subj5);
    aggregate = subj1 + subj2 + subj3 + subj4 + subj5;
    percentage = (aggregate / 500) * 100;
    printf("Aggregate = %.2f\n",aggregate);
    printf("Percentage = %.2f\n",percentage);
    return 0;
}
#include<stdio.h>
int main()
{
    float fahrenheit,centigrade;
    printf("Enter the temperature in fahrenheit:");
    scanf("%f",&fahrenheit);
    centigrade = (fahrenheit - 32 ) * 5/9;
    printf("centigrade = %.2f",centigrade);
    return 0;
}
#include<stdio.h>
#include<math.h>
int main()
{
    float length,breadth,radius,circumference,arearectangle,areacircle,perimeter;
    float const PI = 3.141;
    printf("Enter the length:");    
    scanf("%f",&length);
    printf("Enter the breadth:");
    scanf("%f",&breadth);
    printf("Enter the radius:");
    scanf("%f",&radius);
    arearectangle = length * breadth;
    perimeter = 2 * (length + breadth);
    areacircle = PI * pow(radius,2);
    circumference = 2 * PI * radius;
    printf("Area of rectangle = %.2f\n",arearectangle);
    printf("Area of circle = %.2f\n",areacircle);
    printf("Perimeter of rectangle = %.2f\n",perimeter);
    printf("Circumference of circle = %.2f\n",circumference);
    return 0; 

}
#include<stdio.h>
int main()
{
    int A,B,C;
    printf("Enter the values of A and B :");
    scanf("%d%d",&A,&B);
    printf("Before swapping A = %d B = %d",A,B);
    C = A;
    A = B;
    B = C;
    printf("After swapping A = %d B = %d",A,B);
    return 0;
}
#include<stdio.h>
int main()
{
    int num,sum=0,digit;
    printf("Enter the number:");
    scanf("%d",&num);
    digit = num % 10;
    sum = sum + digit;
    num = num / 10;
    digit = num % 10;
    sum = sum + digit;
    num = num / 10;
    digit = num % 10;
    sum = sum + digit;
    num = num / 10;
    digit = num % 10;
    sum = sum + digit;
    num = num / 10;
    printf("Sum of digits = %d",sum);
    return 0;
}
#include<stdio.h>
int main()
{
    int num,reverse=0;
    int a,b,c,d;
    printf("Enter the number:");
    scanf("%d",&num);
    a = num % 10;
    num = num / 10;
     b = num % 10;
    num = num / 10;
     c = num % 10;
    num = num / 10;
     d = num % 10;
    num = num / 10;
    reverse = a * 10000 + b * 1000 + c * 100 + d * 10;
    printf("The reverse number = %d",reverse);
    return 0;
}
#include<stdio.h>
int main()
{
    int num,last_digit,first_digit,sum=0;
    printf("Enter the number:");
    scanf("%d",&num);
    last_digit = num %  10;
    first_digit = num / 1000;
    sum = first_digit + last_digit;
    printf("The sum of first digit and last digit is %d",sum);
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
