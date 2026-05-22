#include<stdio.h>
struct employee
{
    int id;
    char name[20];
    float salary;
};
int main()
{
    struct employee e1 = {1,"Madan",1000};
    struct employee e2 = {2,"Dilip",1000};
    printf("Info of e1");
    printf("%d %s %f\n",e1.id,e1.name,e1.salary);
        printf("Info of e2");
    printf("%d %s %f\n",e2.id,e2.name,e2.salary);
}
#include<stdio.h>
struct employee
{
    int id;
    char name[20];
    float salary;
};
int main()
{
    struct employee e1 = {1,"Madan",1000};
    struct employee e2 = {2,"Dilip",1000};
    e1 = e2;
    printf("After copying e2 into e1");
    printf("%d %s %f\n",e1.id,e1.name,e1.salary);
        printf("Info of e2");
    printf("%d %s %f\n",e2.id,e2.name,e2.salary);
}
#include<stdio.h>
#include<string.h>
struct employee
{
    int id;
    char name[20];
    float salary;
};
int main()
{
    struct employee e1;
    e1.id = 101;
    strcpy(e1.name,"Madan");
    e1.salary = 10000;
    struct employee *ptr = &e1;
    printf("Employee Information using pointer:\n");
    printf("ID : %d\n",ptr->id);
    printf("Name = %s\n",ptr->name);
    printf("Salary = %f\n",ptr->salary);
    printf("Using *ptr member syntax:\n");
    printf("ID = %d\n",(*ptr).id);
    printf("Name = %s\n",(*ptr).name);
    printf("Salary = %f\n",(*ptr).salary);
}
#include<stdio.h>
#include<string.h>
struct employee
{
    int id;
    char name[20];
    float salary;
};
int main()
{
    struct employee e[3];
    for(int i=0;i<3;i++){
        printf("Enter ID ,Name , Salary for employee %d :",i + 1);
        scanf("%d %s %f",&e[i].id,&e[i].name,&e[i].salary);
    }
    printf("Emplyee detaile:\n");
    for(int i=0;i<3;i++){
        printf("ID = %d Name = %s Salary = %.2f\n",e[i].id,e[i].name,e[i].salary);
    }
    return 0;
}
#include<stdio.h>
#include<string.h>
struct employee 
{
    int id;
    char name[20];
    float salary;
};
int main()
{
    struct employee e[5];
    for(int i=0;i<5;i++){
        printf("Enter ID,Name,Salary for employee %d:",i + 1);
        scanf("%d%19s%f",&e[i].id,e[i].name,&e[i].salary);
    }
    printf("Employees with salary > 50000:");
    for(int i=0;i<5;i++){
        if(e[i].salary > 50000){
            printf("ID = %d Name = %s Salary = %.2f\n",e[i].id,e[i].name,e[i].salary);
        }
    }
    return 0;
}
// typedef
#include<stdio.h>
#include<string.h>
typedef struct
{
    int id;
    char name[20];
    float salary;
} employee;
int main()
{
    employee e[5];
    for(int i=0;i<5;i++){
        printf("Enter ID,Name,Salary for employee %d",i + 1);
        scanf("%d %s %f",&e[i].id,e[i].name,&e[i].salary);
    }
    printf("Employees with salary greater than 50000:\n");
    for(int i=0;i<5;i++){
        if(e[i].salary > 50000){
            printf("ID = %d Name = %s Salary = %.2f",e[i].id,e[i].name,e[i].salary);
        }
    }
    return 0;
}

#include<stdio.h>
struct student 
{
    int roll;
    char name[20];
    float marks;
};
int main()
{
    struct student s[3];
    int i,max=0;
    printf("Enter Roll,Name,Marks of 3 students:\n");
    for(i=0;i<3;i++){
        scanf("%d %s %f",&s[i].roll,s[i].name,&s[i].marks);
    }
    for(i=0;i<3;i++){
        if(s[i].marks > s[max].marks){
            max = i;
        }
    }
    printf("Student with highest marks:\n");
    printf("%d %s %.2f",s[max].roll,s[max].name,s[max].marks);
    return 0;
}
#include<stdio.h>
struct employee 
{
    int id;
    char name[20];
    float salary;
};
int main()
{
struct employee e;
struct employee *ptr = &e;
printf("Enter ID,Name,Salary:");
scanf("%d %s %f",&ptr->id,ptr->name,&ptr->salary);
printf("Employee details:");
printf("%d %s %.2f",ptr->id,ptr->name,ptr->salary);
return 0;
}
