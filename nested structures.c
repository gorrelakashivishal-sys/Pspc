
#include<stdio.h>
struct date
{
    int day,month,year;
};
struct student
{
    int roll;
    char name[50];
    struct date dob;
};
int main()
{
    struct student s;
    printf("enter roll number : ");
    scanf("%d",&s.roll);
    printf("enter name : ");
    scanf("%s",s.name);
    printf("enter date of birth : ");
    scanf("%d%d%d",&s.dob.day,&s.dob.month,&s.dob.year);

    printf("\nstudent details :\n");
    printf("roll number : %d\n",s.roll);
    printf("name : %s\n",s.name);
    printf("date of birth : %d/%d/%d",s.dob.day,s.dob.month,s.dob.year);
}
