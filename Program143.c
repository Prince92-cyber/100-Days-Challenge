/*Find and print the student with the highest marks...*/
#include<stdio.h>
typedef struct Student{ //Declaration of a structure...
        char name[30];
        int roll_no;
        float marks;
    }student;
void display(student arr[], int x); //Declaration of a function...
void display(student arr[],int x) //Function Definition...
{
    float highest;
    highest=arr[0].marks;
    for(int j=0;j<x;j++)
    {
        if(highest>arr[j].marks)
        {
            highest=highest;
        }
        else
        {
            highest=arr[j].marks;
        }
    }
    printf("\n\nTopper Student is :\n");
    for(int l=0;l<x;l++)
    {
        if(arr[l].marks==highest)
        {
            printf("\nStudent Name : %s\n",arr[l].name);
            printf("Student Roll Number : %d\n",arr[l].roll_no);
            printf("Student Marks : %f\n",arr[l].marks);
        }
    }
}
int main()
{
    int n;
    printf("Enter the number of students data you want :");
    scanf("%d",&n);
    if(n<=0) //Checking the validity of input...
    {
        printf("Invalid Input...");
    }
    else
    {
        student arr[n]; //Declaration of a structure variable...
        //Now reading the data entered by the user...
        for(int i=0;i<n;i++)
        {
            printf("\nEnter the name of student :");
            scanf(" %[^\n]",arr[i].name);
            printf("Enter the roll number of student :");
            scanf("%d",&arr[i].roll_no);
            printf("Enter the marks of student :");
            scanf("%f",&arr[i].marks);
        }
        display(arr,n); //Function Calling...
    }
    return 0;
}
//Program is finished successfully...