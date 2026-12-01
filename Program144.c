/*Write a function that accepts a structure as parameter and prints its members...*/
#include<stdio.h>
typedef struct Student{ //Declaration of a Structure...
	int stud_id;
	char name[30];
	int age;
	float marks;
}student;
void display( student arr[],int x); //Declaration of a user-defined function...
void display(student arr[],int x) //Function Definition...
{
	printf("\nDetails of the students are --->\n\n");
	for(int j=0;j<x;j++)
	{
		printf("Student Name : %s\n",arr[j].name);
		printf("Student ID : %d\n",arr[j].stud_id);
		printf("Student Age : %d\n",arr[j].age);
		printf("Student Marks : %f\n",arr[j].marks);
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
	student arr[n]; //Declaration of an Array of structure type...
	for(int i=0;i<n;i++) //takinng input from user...
	{
		printf("\nEnter the name of student :");
		scanf(" %[^\n]",arr[i].name);
		printf("Enter the ID of the student :");
		scanf("%d",&arr[i].stud_id);
		printf("Enter the Age of the student :");
		scanf("%d",&arr[i].age);
		printf("Enter the marks of the student :");
		scanf("%f",&arr[i].marks);
	}
	//Now printing the members of the strtucture...
	display(arr,n); //function calling...
}
return 0;
}
//Program is finished successfully...