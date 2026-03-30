#include <iostream>
using namespace std;
#include <ctime>

int main() {
    int arr[5][5];
    srand(time(0));

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            arr[i][j] = rand() % 10;
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    int max = 0;
    int maxrow = 0;
    int maxcolum = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
                maxrow = i;
                maxcolum = j;
            }
        }
        
    }
    cout << "Max number: " << max << "\nRow: " << maxrow<<"\nColum: "<< maxcolum << endl;

}