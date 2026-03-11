#pragma once
#include <string>
#define SIZE 10000000
struct Result {
	long long elem_cmp;
	long long all_cmp;
	double all_time;
};
int linearSearch(int* array, int size, int element);
int linearBarierSearch(int* array, int size, int element);
int BinarySearch(int* array, int size, int element);
int RecursiveBinarySearch(int* array, int size, int element);
int* fillArray(int*& array, int size);
Result linear(int* array, int size, int element, int pos);
Result Barier(int* array, int size, int element, int pos);
Result Binary(int* array, int size, int element, int pos);
Result RecursiveBinary(int* array,int size, int element, int left, int right, int pos);
void Print(const std::string& filename, Result res);
void PrintTitle(const std::string& filename);