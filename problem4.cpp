#include <iostream>

using namespace std;

int findMax(const int arr[][100], int n, int m) {
    int max=0;
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }
    return max;
}

int main() {
    int n, m;
    cin >> n >> m;
    int arr[100][100];
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            cin >> arr[i][j];
        }
        cout << endl;
    }
    cout << findMax(arr, n, m) << endl;
    return 0;
}