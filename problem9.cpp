#include <iostream>
#include <vector>

using namespace std;

void sorted(vector<int> vec, int vecsize) {
    for (int i = vecsize-1; i >=0; i--) {
        if (vec[i] > 0) {
            vec.pop_back();
        }
        else {
            vec.insert(vec.begin(), vec.back());
            vec.pop_back();
        }
    }
    for (int i = 0; i < vecsize; i++) {
        cout << vec[i] << endl;
    }
}

int main() {
    vector <int> vec;
    int vecsize;
    cin >> vecsize;
    int el;
    for (int i = 0; i < vecsize; i++) {
        cin>> el;
        vec.push_back(el);
    }
    sorted(vec, vecsize);
}