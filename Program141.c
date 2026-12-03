/*Define a structure Student with name, roll_no, and marks,
then read and print one student's data.*/
#include<stdio.h>
typedef struct Student{ //Declaration of a structure...
        char name[30];
        int roll_no;
        float marks;
    }student;
void display(student x); //Declaration of a function...
void display(student x) //Function Definition...
{
    printf("\n\nStudent Name : %s\n",x.name);
    printf("Student Roll No. : %d\n",x.roll_no);
    printf("Student Marks : %f",x.marks);
}
int main()
{
    student stud1; //Declaration of a structure variable...
    //Now reading the data entered by the user...
    printf("Enter the name of the student :");
    scanf(" %[^\n]",stud1.name);
    printf("Enter the roll number of student :");
    scanf("%d",&stud1.roll_no);
    printf("Enter the marks of student :");
    scanf("%f",&stud1.marks);
    //Now printing the data provided by the user...
    display(stud1); //Function Calling...
    return 0;
}
//Program is finished successfully...