#include <iostream>

using namespace std;


int main() {
    vector <int> vec;
    int vecsize;
    cout << "Enter the number of grades: ";
    cin >> vecsize;
    int grade;
    double average = 0;
    for (int i = 0; i < vecsize; i++) {
        cin >> grade;
        vec.push_back(grade);
    }
    int mini=vec[0], maxi=vec[0];
    for (int i = 0; i < vecsize; i++) {
        if (mini > vec[i]) {
            mini = vec[i];
        }
        else if (maxi < vec[i]) {
            maxi = vec[i];
        }
        average += vec[i];
    }
    average /= vecsize;
    cout << "Minimum grade is " << mini << endl;
    cout << "Maximum grade is " << maxi << endl;
    cout << "Average is " << average << endl;
    return 0;

}