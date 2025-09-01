/* Identify and count duplicate elements in an array */
#include <stdio.h>
#include "array.h"

#define SIZE 10

void arrExer2()
{
	int arr[] = {0,1,2,3,4,5,6,4,2,2};
	int size;
	size = sizeof(arr)/sizeof(arr[0]);
	dupElements(arr, size);	
}

void dupElements(int arr[], int size)
{
	int i, j, count;
	int visited[SIZE] = {0};
	for (i = 0; i < size; i++)
	{
		if (visited[i] == 1)
		{
			continue;
		}
		count = 1;
		for (j = i+1; j < size; j++)
		{
			if (arr[i] == arr[j])
			{
				count++;
				visited[j] = 1;
			}
		}
		if (count > 1)
		{
			printf("Element %d occurs %d times\n", arr[i], count);
		}
	}
}
