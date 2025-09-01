/* Reverse an array in place */
#include <stdio.h>

void revArr(int arr[], int size)
{
	int i;
	char temp;
	for (i = 0; i < size/2; i++)
	{
		temp = arr[i];
		arr[i] = arr[size-i-1];
		arr[size-i-1] = temp;
	}
}

void arrExer1()
{
	int i;
	int a[] = {1,2,3,4,5,6};
	int size = sizeof(a)/sizeof(a[0]);
	printf("Original Array:");
	for (i = 0; i < size; i++)
	{
		printf("%d,", a[i]);
	}
	revArr(a, size);
	printf("Reversed Array:");
	for (i = 0; i < size; i++)
	{
		printf("%d,", a[i]);
	}	
}

