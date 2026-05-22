#include<stdio.h>
#include<string.h>
union employee 
{
    int id;
    char name[20];
    float salary;
};
int main()
{
    union employee e;
    e.id = 1;
    printf("ID = %d\n",e.id);
        e.salary = 10000;
    printf("Salary = %.2f\n",e.salary);
      strcpy(e.name,"madan");
    printf("Name = %s\n",e.name);
    return 0;
}
#include<stdio.h>
union data 
{
    int x;
    char ch;
    float y;
};
int main()
{
    union data d;
    d.x = 10;
    printf("d.x = %d\n",d.x);
    d.y = 5.55;
    printf("d.y = %.2f\n",d.y);
    d.ch = 'M';
    printf("d.ch = %c\n",d.ch);
    return 0;
}