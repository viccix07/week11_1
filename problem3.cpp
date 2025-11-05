#include <iostream>

using namespace std;

const int SIZE = 4;
void multiplyMatrix(const double a[][SIZE], const double b[][SIZE], double c[][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            c[i][j] = 0;
            for (int k = 0; k < SIZE; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }

}

int main() {
    const double a[SIZE][SIZE] = {{1, 2, 3, 4},{5, 6,7,8}, {9, 10, 11, 12},{13,14,15,16}};
    const double b[SIZE][SIZE] = {{0.5, 1.5, 2.5, 3.5},{4.5, 5.5,6.5,7.5}, {8.5, 9.5, 10.5, 11.5},{12.5,13.5,14.5,15.5}};
    double c[SIZE][SIZE];
    multiplyMatrix(a,b,c);
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cout << c[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}