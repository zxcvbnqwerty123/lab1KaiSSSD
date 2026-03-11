#include <iostream>
using namespace std;
int linearSearch(int* array, int size, int element) {
	for (int i = 0; i < size; i++) {
		if (array[i] == element)return i;
	}
	return -1;
}
int linearBarierSearch(int* array, int size, int element) {
	int last = array[size - 1];
	array[size - 1] = element;

}
int main(){}
int linearSearch(int* array, int size, int element) {
	for (int i = 0; i < size; i++) {
		if (array[i] == element)return i;
	}
	return -1;
}
int linearBarierSearch(int* array, int size, int element) {
	int last = array[size - 1];
	array[size - 1] = element;

}