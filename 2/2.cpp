#include <iostream>
using namespace std;
struct Pos {
	int row;
	int col;
	Pos():row(-1),col(-1){}
	Pos(int r, int c) : row(r), col(c){}
};
int** fillArray(int row, int col);
Pos LinearSearch(int** array, int element, int row, int col);
Pos BarierSearch(int** array, int element, int row, int col);
int main() {
    int row, col;
    do {
        std::cout << "input row"<<endl;
        cin >> row;
    } while (row < 1);
    do {
        std::cout << "input col"<<endl;
        cin >> col;
    } while (col < 1);
    int**array=fillArray(row, col);
    int element;
    cout << "input element: "<<endl;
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
int** fillArray(int row, int col) {
    int** array = new int* [row];
    for (int i = 0; i < row; i++) {
        array[i] = new int[col];
    }
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << "Input " << j + 1 << " element for " << i << " row:" << endl;
            cin >> array[i][j];
        }
    }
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
