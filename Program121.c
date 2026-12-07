/*Write a C program that creates a text file named info.txt in write mode.
The program should take the user’s name and age as input, and write them to the file using fprintf().
After writing, display a message confirming that the data was successfully saved...*/
#include<stdio.h>
#include<string.h>
int main()
{
    FILE* ptr;
    ptr=fopen("info.txt","w");
    char name[50]; //Declaration of a charcter Array...
    printf("Enter your name :");
    scanf(" %49[^\n]",name);
    int age;
    printf("Enter you age :");
    scanf("%d",&age);
    fprintf(ptr,"Name : %s\n",name);
    fprintf(ptr,"Age : %d\n",age);
    printf("Provided data is successfully saved...");
    fclose(ptr);
    return 0;
}
//Program is finshed successfully...