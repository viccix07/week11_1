#include <iostream>

using namespace std;

void smaller(vector<int> vec, int vecsize) {
    for (int i = 0; i < vecsize; i++) {
        if (vec[i] < vec[i + 1] && vec[i] < vec[i - 1]) {
            cout << vec[i] << endl;
        }
    }
}

int main() {
    vector <int> vec;
    int vecsize;
    cin >> vecsize;
    int el;
    for (int i = 0; i < vecsize; i++) {
        cin >> el;
        vec.push_back(el);
    }
    smaller(vec, vecsize);
}