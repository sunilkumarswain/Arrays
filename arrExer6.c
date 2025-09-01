/* Find the missing number in an array from 1 to N */
#include <stdio.h>

int findMissingNumber(int arr[], int size);

int findMissingNumber(int arr[], int size)
{
	int i, n = size + 1;
	printf("n=%d", n);
	int sum = n * (n + 1)/2;
	int arraySum = 0;
	for (i = 0; i < size; i++)
	{
		arraySum += arr[i];
	}
	return (sum - arraySum);
}

void arrExer6()
{
	int arr[] = {1,2,3,4,5,7,8,9};
	int missingNumber = 0;
	missingNumber = findMissingNumber(arr, 8);
	printf("missingNumber:%d\n", missingNumber);
}
