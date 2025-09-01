/* Rotate an array (left/right rotation by N) */
#include <stdio.h>

void rotateRight(int arr[], int size, int n)
{
	n = n % size;
	int temp[n];
	int i;

	//copy last n elements to temp
	for (i = 0; i < n; i++) //for 0 to 4
	{
		temp[i] = arr[size-n+i]; //temp[0] = a[10-4+0];
	}

	// Shift the rest of the elements
	for (i = size-1; i >= n; i--) //for 9 to 4
	{
		arr[i] = arr[i-n];  //arr[9] = arr[5], arr[8] = arr[4] .... arr[4] = arr[0]
	}

	// Move temp elements to the beginning
	for (i = 0; i < n; i++)
	{
		arr[i] = temp[i];
	}
}

void rotateLeft(int arr[], int size, int n)
{
	n = n % size;
	int temp[n];
	int i;

	//copy first n elements to temp
	for (i = 0; i < n; i++) //for 0 to 4
	{
		temp[i] = arr[i]; //temp[0] = arr[0];
	}

	// Shift the rest of the elements
	for (i = 0; i < size-n; i++) //for 9 to 4
	{
		arr[i] = arr[i+n];  //arr[9] = arr[5], arr[8] = arr[4] .... arr[4] = arr[0]
	}

	// Move temp elements to the beginning
	for (i = 0; i < n; i++)
	{
		arr[size-n+i] = temp[i];
	}
}

void arrExer7()
{
	int arr[] = {0,1,2,3,4,5,6,7,8,9};
	int size = sizeof(arr)/sizeof(arr[0]);
	int i;
	rotateRight(arr, size, 4);
	printf("Elements rotate right\n");
	for (i = 0; i < size; i++)
	{
		printf("Element: %d, value: %d\n", i, arr[i]);
	}
	printf("Elements rotate left\n");
	rotateLeft(arr, size, 4);
	for (i = 0; i < size; i++)
	{
		printf("Element: %d, value: %d\n", i, arr[i]);
	}
}