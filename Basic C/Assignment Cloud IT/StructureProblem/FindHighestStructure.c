#include<stdio.h>
struct Student{
int Id;
char Name[20];
float Marks;};
int main()
{
    int TotalStudent;
    printf("Enter Number of Total Students: ");
    scanf("%d",&TotalStudent);
    struct Student s[TotalStudent];
    for(int i=0;i<TotalStudent;i++)
    {
        printf("Enter Id: ");
        scanf("%d",& s[i].Id);
        getchar();
        printf("Enter Name: ");
        gets(s[i].Name);
        printf("Enter marks :");
        scanf("%f",& s[i].Marks);
    }
    float max = s[0].Marks;
    int index;
    for(int i=0;i<TotalStudent;i++)
    {
        if(s[i].Marks>max)
        {
            max=s[i].Marks;
            index = i;
        }


    }
    printf("The maximum marks is %3.2f",s[index].Marks);
    printf("\nTopper Details:\n");
    printf("Id = %d \nName = %s \nMarks = %3.2f \n",s[index].Id ,s[index].Name,s[index].Marks);
    return 0;

}
