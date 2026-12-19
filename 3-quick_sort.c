
#include "sort.h"

/**
 * swap_elements - swaps two elements and prints the array
 * @array: array to sort
 * @a: first index
 * @b: second index
 * @size: size of the array
 */
void swap_elements(int *array, size_t a, size_t b, size_t size)
{
	int temp;

	if (a == b)
		return;

	temp = array[a];
	array[a] = array[b];
	array[b] = temp;
	print_array(array, size);
}

/**
 * lomuto_partition - partitions array using the last element as pivot
 * @array: array to partition
 * @low: first index
 * @high: last index
 * @size: size of the array
 *
 * Return: final index of the pivot
 */
size_t lomuto_partition(int *array, size_t low, size_t high,
			size_t size)
{
	int pivot;
	size_t i, j;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] <= pivot)
		{
			swap_elements(array, i, j, size);
			i++;
		}
	}

	swap_elements(array, i, high, size);
	return (i);
}

/**
 * quick_sort_recursive - sorts partitions recursively
 * @array: array to sort
 * @low: first index
 * @high: last index
 * @size: size of the array
 */
void quick_sort_recursive(int *array, size_t low, size_t high,
			  size_t size)
{
	size_t pivot_index;

	if (low >= high)
		return;

	pivot_index = lomuto_partition(array, low, high, size);

	if (pivot_index > low)
		quick_sort_recursive(array, low, pivot_index - 1, size);

	if (pivot_index < high)
		quick_sort_recursive(array, pivot_index + 1, high, size);
}

/**
 * quick_sort - sorts an array using quick sort
 * @array: array to sort
 * @size: size of the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, 0, size - 1, size);
}

