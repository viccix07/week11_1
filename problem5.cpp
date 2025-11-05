#include <iostream>
#include <array>

using namespace std;




int main() {
    int n;
    cin >> n;
    int arr[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
                cin >> arr[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = n-1; j >= i; j--) {
                arr[i][j] = arr[j][i];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}