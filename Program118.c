/*Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number...*/
#include<stdio.h>
int main()
{
	int n;
	printf("Enter an integer :");
	scanf("%d",&n);
	if(n<=0) //Checking the validity of input...
	{
		printf("Invalid Input...");
	}
	else
	{
		int arr[n]; //Declaration of an Array...
		for(int i=0;i<n;i++) //Taking input from user...
		{
			printf("Enter the element number %d :",i+1);
			scanf("%d",&arr[i]);
		}
		int temp[n+1]; //Declaration of a temporary array...
		for(int i=0;i<=n;i++)
		{
			temp[i]=i;
		}
		//Main Logic for the code...
		for(int i=0;i<=n;i++)
		{
			int found=0;
			for(int j=0;j<n;j++)
			{
				if(temp[i]==arr[j])
				{
					found=1;
					break;
				}
				else
				{
					found=0;
				}
			}
			if(found==0)
			{
				printf("\nMissing Number : %d",temp[i]);
			}
		}
	}
	return 0;
}
//Program is finished successfully...