#include <iostream>
using namespace std;
#include <fstream>
struct Pos {
	int row;
	int col;
	Pos():row(-1),col(-1){}
	Pos(int r, int c) : row(r), col(c){}
};
int** fillArray(const string& filename, int& row, int& col);
void printArray(int** array, int row, int col);
Pos LinearSearch(int** array, int element, int row, int col);
Pos BarierSearch(int** array, int element, int row, int col);
int main() {
    int row, col;
    string filename = "2.txt";
    int element;
    int**array=fillArray(filename,row,col);
    printArray(array, row, col);
    cout << "Input element: " << endl;
    cin >> element;
    Pos Linear = LinearSearch(array,element, row, col);
    cout << "Linear result: ";
    cout << Linear.row << " " << Linear.col << endl;
    Pos Barier = BarierSearch(array, element, row, col);
    cout << "Barier result: ";
    cout << Barier.row << " " << Barier.col << endl;
    for (int i = 0; i < row; i++) {
        delete[]array[i];
    }
    delete[]array;
}
int** fillArray(const string& filename, int& row, int& col) {
    ifstream file(filename);
    file >> row >> col;
    int** array = new int* [row];
    for (int i = 0; i < row; i++) {
        array[i] = new int[col];
        for (int j = 0; j < col; j++) {
            file >> array[i][j];
        }
    }
    file.close();
    return array;
}
Pos LinearSearch(int** array, int element, int row, int col) {
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			if (array[i][j] == element) {
				return Pos(i,j);
			}
		}
	}
	return Pos();
}
Pos BarierSearch(int** array, int element, int row, int col) {
    int last = array[row - 1][col - 1];
    array[row - 1][col - 1] = element;
    Pos result;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            if (array[i][j] == element) {
                result = Pos(i, j);
                i = row;
                break;
            }
        }
    }
    array[row - 1][col - 1] = last;
    if (result.row == row - 1 && result.col == col - 1 && last != element) {
        return Pos();
    }
    return result;
}
void printArray(int** array, int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << array[i][j]<<" ";
        }
        cout << endl;
    }
}