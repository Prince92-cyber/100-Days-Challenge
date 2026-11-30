/*Write a program to take an integer array as input.
Only one element will be repeated. Print the repeated element.*/

#include<stdio.h>

int main()
{
    int n;

    printf("Enter the size of Array :");
    scanf("%d",&n);

    if(n<=0)
    {
        printf("Invalid Input...");
    }
    else
    {
        int arr[n];

        // Taking input from user...
        for(int i=0;i<n;i++)
        {
            printf("Enter your element number %d :",i+1);
            scanf("%d",&arr[i]);
        }

        // Main Logic...
        int found=0;

        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if(arr[i]==arr[j])
                {
                    printf("\nRepeated Element is : %d",arr[i]);
                    found=1;
                    break;
                }
            }

            if(found==1)
            {
                break;
            }
        }

        if(found==0)
        {
            printf("\nNo repeated element found...");
        }
    }

    return 0;
}
//Program is finished successfully...