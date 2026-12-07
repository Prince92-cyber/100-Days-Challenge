/* Write a program to take a string input. Change it to sentence case...*/
#include<stdio.h>
#include<string.h>
int main()
{
    FILE *ptr;
    ptr=fopen("Sentence.txt","a");
    char str[200];
    printf("Enter a sentence :");
    scanf(" %199[^\n]",str);
    fputs(str,ptr);
    printf("Text Appended Successfully...");
    fclose(ptr);
    //Now printing the data present inside the file...
    FILE* ptr1;
    ptr1=fopen("Sentence.txt","r");
    char str1[200];
    fgets(str1,sizeof(str1),ptr1);
    printf("\nData Fetched successfully...");
    printf("\n%s",str1);
    fclose(ptr1);
    return 0;
}
//Program is finshed successfully...