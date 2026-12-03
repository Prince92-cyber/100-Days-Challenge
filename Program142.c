/*Store details of 5 students in an array of structures and print all...*/
#include<stdio.h>
int main()
{
    typedef struct Student{ //Declaration of a Structure...
        int stud_id;
        char stud_name[30];
        char stud_add[50];
        long long int stud_mob;
        int stud_age;
    }student;
    student arr[5]; //Declaration of an Array of size 5...
    for(int i=0;i<5;i++) //Taking input from user...
    {
        printf("\n");
        printf("Enter the name of student :");
        scanf(" %[^\n]",arr[i].stud_name);
        printf("Enter the ID of student :");
        scanf("%d",&arr[i].stud_id);
        printf("Enter the Address of Student :");
        scanf(" %[^\n]",arr[i].stud_add);
        printf("Enter the age of student :");
        scanf("%d",&arr[i].stud_age);
        printf("Enter the Mobile Number of student :");
        scanf(" %lld",&arr[i].stud_mob);
    }
    //Now printing all the datas...
    printf("\n\nData Provided are --->\n\n");
    for(int k=0;k<5;k++) //Printing the data...
    {
        printf("Student Name : %s\n",arr[k].stud_name);
        printf("Student ID : %d\n",arr[k].stud_id);
        printf("Student Address : %s\n",arr[k].stud_add);
        printf("Student Age : %d\n",arr[k].stud_age);
        printf("Student Mobile Number : %lld\n",arr[k].stud_mob);
    }
    return 0;
}
//Program is finished successfully...