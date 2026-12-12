#include "sort.h"

/**
 * lomuto_partition - Partitions an array using the Lomuto scheme
 * @array: Array of integers
 * @low: Starting index
 * @high: Ending index
 * @size: Original array size
 *
 * Return: Final position of the pivot
 */
static size_t lomuto_partition(int *array, size_t low,
		size_t high, size_t size)
{
	size_t i, j;
	int pivot, temp;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] <= pivot)
		{
			if (i != j)
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;
				print_array(array, size);
			}
			i++;
		}
	}

	if (i != high)
	{
		temp = array[i];
		array[i] = array[high];
		array[high] = temp;
		print_array(array, size);
	}

	return (i);
}

/**
 * quick_sort_recursive - Sorts a partition recursively
 * @array: Array of integers
 * @low: Starting index
 * @high: Ending index
 * @size: Original array size
 */
static void quick_sort_recursive(int *array, size_t low,
		size_t high, size_t size)
{
	size_t pivot;

	if (low < high)
	{
		pivot = lomuto_partition(array, low, high, size);

		if (pivot > low)
			quick_sort_recursive(array, low, pivot - 1, size);

		if (pivot < high)
			quick_sort_recursive(array, pivot + 1, high, size);
	}
}

/**
 * quick_sort - Sorts an array using Quick sort
 * @array: Array of integers
 * @size: Size of the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, 0, size - 1, size);
}

