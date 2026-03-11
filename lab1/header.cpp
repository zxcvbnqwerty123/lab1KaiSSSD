#include"Header.h"
int linearSearch(int* array, int size, int element) {
	for (int i = 0; i < size; i++) {
		if (array[i] == element)return i;
	}
	return -1;
}
int linearBarierSearch(int* array, int size, int element) {
	int last = array[size - 1];
	array[size - 1] = element;
	int i=0;
	while (array[i] != element) {
		i++;
	}
	array[size - 1] = last;
	if (i != size - 1 || last==element)return i;
	return -1;
}

int BinarySearch(int* array, int size, int element)
{
	int left = 0, right = size - 1,midle=(left+right)/2;
	if (array[midle] < element) {
		left = midle + 1;
	}
	else if()
}
