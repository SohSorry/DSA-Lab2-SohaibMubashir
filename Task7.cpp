#include <iostream>
#include <vector>
using namespace std;

vector<int> findIndices(int arr[], int size, int key) {
    vector<int> indices;

    if (size == 0) {
        cout << "The input array is empty" << endl;
    } else {
        for (int i = 0; i < size; i++) { // check for matches keys and store their indices
            if (key == arr[i]) {
                indices.push_back(i);
            }
        }
    }

    if (indices.empty()) { // if no matches were found
        cout << "The key is not present in the array" << endl;
    }

    return indices;
}

void printVector(const vector<int>& vec) { // helper function to print the vector
    cout << "[";
    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i];
        if (i != vec.size() - 1) {
            cout << ", ";
        }
    }
    cout << "]";
}

int main() {
    int key = 5;
    int testCase1[] = {1, 2, 5, 2, 5, 5, 3, 2, 8, 9};
    int testCase2[] = {1, 2, 3, 4, 6, 7, 8, 9};
    int testCase3[] = {};  // empty array

    cout << "Test case 1: ";
    printVector(findIndices(testCase1, 10, key));
    cout << "\nTest case 2: ";
    printVector(findIndices(testCase2, 8, key));
    cout << "\nTest case 3: ";
    printVector(findIndices(testCase3, 0, key));

    return 0;
}
