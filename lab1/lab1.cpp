#include <iostream>
#include "Header.h"
#include<fstream>
#include<iomanip>
using namespace std;
int main()
{
	setlocale(LC_ALL, "RU");
	string filename = "out.txt";
	int* array = new int [SIZE];
	fillArray(array, SIZE);
	int element = 0;
	PrintTitle(filename);
	ofstream file(filename, ios::app);
	file << setw(20) << "\nlinear search";
	file.close();
	Print(filename, linear(array, SIZE, element, 0));
	Print(filename, linear(array, SIZE, element, SIZE-1));
	Print(filename, linear(array, SIZE, element, SIZE/2));
	Print(filename, linear(array, SIZE, element, -1));
	file.open(filename, ios::app);
	file << setw(20) << "\nBarier search";
	file.close();
	Print(filename, Barier(array, SIZE, element, 0));
	Print(filename, Barier(array, SIZE, element, SIZE-1));
	Print(filename, Barier(array, SIZE, element, SIZE/2));
	Print(filename, Barier(array, SIZE, element, -1));
	file.open(filename, ios::app);
	file << "\nBinary Search:";
	file.close();
	Print(filename, Binary(array, SIZE, element, 0));
	Print(filename, Binary(array, SIZE, element, SIZE-1));
	Print(filename, Binary(array, SIZE, element, SIZE/2));
	Print(filename, Binary(array, SIZE, element, -1));
	file.open(filename, ios::app);
	file << "\nRecursive:    ";
	file.close();
	Print(filename, RecursiveBinary(array,SIZE,element,0,SIZE-1,0));
	Print(filename, RecursiveBinary(array,SIZE, element, 0, SIZE - 1, SIZE-1));
	Print(filename, RecursiveBinary(array,SIZE, element, 0, SIZE - 1, SIZE/2));
	Print(filename, RecursiveBinary(array,SIZE, element, 0, SIZE - 1, -1));
	cout << "Your results is print to " << filename<<endl;
}
