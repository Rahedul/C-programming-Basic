#include<stdio.h>
struct Student{
int Id;
char Name[20];
float Marks;};
int main()
{
    struct Student s;
    int TotalStudent;
    printf("Enter Number of Total Students: ");
    scanf("%d",&TotalStudent);
    for(int i=0;i<TotalStudent;i++)
    {
        printf("Enter Id: ");
        scanf("%d",&s.Id);
        getchar();
        printf("Enter Name: ");
        gets(s.Name);
        printf("Enter marks :");
        scanf("%f",&s.Marks);
        printf("The information of the inputed Students :\n");
        printf("Id = %d\nName = %s\nMarks = %3.2f\n",s.Id , s.Name, s.Marks);
    }
    return 0;

}


