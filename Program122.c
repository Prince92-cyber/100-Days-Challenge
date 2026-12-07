/*Write a C program that opens an existing file (e.g., info.txt) and,
Reads its contents using fgets().
The program should print all the lines to the console until EOF (end of file) is reached...*/
#include<stdio.h>
int main()
{
    FILE* ptr;
    ptr=fopen("info.txt","r");
    char str[100];
    while(fgets(str,sizeof(str),ptr)!=NULL)
    {
        printf("%s\n",str);
    }
    return 0;
}
//Program is finished successfully...