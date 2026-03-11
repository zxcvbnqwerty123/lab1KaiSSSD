#include"Header.h"
#include <chrono>
#include<iostream>
#include<iomanip>
#include<fstream>
#include <string>
using namespace std::chrono;
int linearSearch(int* array, int size, int element) {
	for (int i = 0; i < size; i++) {
		if (array[i] == element)return i;
	}
	return -1;
}
int linearSearch(int* array, int size, int element, long long& all_cmp,long long& elem_cmp) {
	for (int i = 0; i < size; i++) {
		all_cmp+=2;
		elem_cmp++;
		if (array[i] == element) return i;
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
int linearBarierSearch(int* array, int size, int element,long long& all_cmp,long long& elem_cmp) {
	array[size] = element;
	size++;
	int i = -1;
	do {
		all_cmp++;
		elem_cmp++;
		i++;
	} while (array[i] != element);
	if (i != size - 1) {
		all_cmp++;
		return i;
	}
	return -1;
}
int BinarySearch(int* array, int size, int element)
{
	int left = 0, right = size - 1;
	while (left <= right) {
		int middle = (left + right) / 2;
		if (array[middle] == element) {
			return middle;
		}
		else if (array[middle] < element)left = middle + 1;
		else right = middle-1;
	}
	return -1;
}
int BinarySearch(int* array, int size, int element, long long& all_cmp, long long& elem_cmp)
{
	int l = 0;
	int r = size - 1;
	while (r >= l) {
		all_cmp++;
		int m = (l + r) / 2;
		if (array[m] == element) {
			all_cmp++;
			elem_cmp++;
			return m;
		}
		else {
			if (array[m] > element) r = m - 1;
			else l = m + 1;
			all_cmp++;
			elem_cmp++;
		}
	}
	return -1;
}
int RecursiveBinarySearch(int* array, int element, int left,int right)
{
	if (left > right)return -1;
	int middle = (left + right) / 2;
	if (array[middle] == element)return middle;
	else if (array[middle] < element) return RecursiveBinarySearch(array, element, middle + 1, right);
	else return RecursiveBinarySearch(array, element, left, middle - 1);
}
int RecursiveBinarySearch(int* array, int element,int left,int right, long long& all_cmp, long long& elem_cmp)
{
	if (left > right) {
		all_cmp++;
		return -1;
	}
	int m = (right + left) / 2;
	if (array[m] == element) {
		all_cmp++;
		elem_cmp++;
		return m;
	}
	if (array[m] > element) {
		all_cmp++;
		elem_cmp++;
		RecursiveBinarySearch(array, element, left, m - 1, all_cmp, elem_cmp);
	}
	else RecursiveBinarySearch(array, element, m + 1, right, all_cmp, elem_cmp);
}
int* fillArray(int*& array, int size)
{
	for (int i = 0; i < size; i++) {
		array[i] = i + 1;
	}
	return array;
}
Result linear(int* array, int size, int element, int pos)
{
	double avg_time = 0;
	long long all_cmp = 0;
	long long elem_cmp = 0;

	for (int i = 0; i < 10; i++) {
		fillArray(array, size);
		if (pos != -1) array[pos] = element;
		auto start = high_resolution_clock::now();
		linearSearch(array, size, element);
		auto end = high_resolution_clock::now();
		auto dur = duration_cast<milliseconds>(end - start).count();
		avg_time += dur;
		linearSearch(array, size, element, all_cmp, elem_cmp);
	}
	Result res;
	res.all_cmp = all_cmp / 10;
	res.elem_cmp = elem_cmp / 10;
	res.all_time = avg_time / 10000;
	return res;
}
Result Barier(int* array, int size, int element, int pos){
	double avg_time = 0;
	long long all_cmp = 0;
	long long elem_cmp = 0;

	for (int i = 0; i < 10; i++) {
		fillArray(array, size);
		if (pos != -1) array[pos] = element;
		auto start = high_resolution_clock::now();
		linearBarierSearch(array, size, element);
		auto end = high_resolution_clock::now();
		auto dur = duration_cast<milliseconds>(end - start).count();
		avg_time += dur;
		linearBarierSearch(array, size, element, all_cmp, elem_cmp);
	}
	Result res;
	res.all_cmp = all_cmp / 10;
	res.elem_cmp = elem_cmp / 10;
	res.all_time = avg_time / 10000;
	return res;
}
Result Binary(int* array, int size, int element, int pos)
{
	double avg_time = 0;
	long long all_cmp = 0;
	long long elem_cmp = 0;

	for (int i = 0; i < 10; i++) {
		fillArray(array, size);
		if (pos != -1) array[pos] = element;
		auto start = high_resolution_clock::now();
		BinarySearch(array, size, element);
		auto end = high_resolution_clock::now();
		auto dur = duration_cast<milliseconds>(end - start).count();
		avg_time += dur;
		BinarySearch(array, size, element, all_cmp, elem_cmp);
	}
	Result res;
	res.all_cmp = all_cmp / 10;
	res.elem_cmp = elem_cmp / 10;
	res.all_time = avg_time / 10000;
	return res;
}
Result RecursiveBinary(int* array, int size, int element, int left, int right, int pos)
{
	double avg_time = 0;
	long long all_cmp = 0;
	long long elem_cmp = 0;

	for (int i = 0; i < 10; i++) {
		fillArray(array, size);
		if (pos != -1) array[pos] = element;
		auto start = high_resolution_clock::now();
		RecursiveBinarySearch(array,element,left,right);
		auto end = high_resolution_clock::now();
		auto dur = duration_cast<milliseconds>(end - start).count();
		avg_time += dur;
		RecursiveBinarySearch(array,element,left,right, all_cmp, elem_cmp);
	}
	Result res;
	res.all_cmp = all_cmp / 10;
	res.elem_cmp = elem_cmp / 10;
	res.all_time = avg_time / 10000;
	return res;
}
void Print(const std::string& filename, Result res)
{
	std::ofstream file(filename, std::ios::app);
	file << std::setw(10) << res.all_cmp << "|";
	file << std::setw(10) << res.elem_cmp << "|";
	file << std::setw(10) << res.all_time;
	file.close();
}
void PrintTitle(const std::string& filename)
{
	std::ofstream out(filename, std::ios::app);
	out << std::setw(33) << "Первый элемент"
		<< std::setw(33) << "Последний элемент"
		<< std::setw(33) << "Середина"
		<< std::setw(33) << "Нет элемента" << std::endl;
	out.close();
	out.close();
}
