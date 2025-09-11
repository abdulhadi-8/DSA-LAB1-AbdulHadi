#include <iostream>
#include <vector>
using namespace std;

// Function to find all indices of a given key in an array
vector<int> findIndices(const vector<int>& arr, int key) {
    vector<int> indices;

    for (int i = 0; i < arr.size(); i++) 
        if (arr[i] == key) 
            indices.push_back(i);
    return indices;
}

int main() {
    vector<int> arr1 = { 1, 2, 3, 2, 4, 2, 5 };  //Test Case 1: Multiple occurrences
    vector<int> result1 = findIndices(arr1, 2);
    cout << "Indices of 2 in arr1: ";
    for (int idx : result1) cout << idx << " ";
    cout << endl;

    vector<int> arr2 = { 10, 20, 30, 40 };       // Test Case 2: Key not present
    vector<int> result2 = findIndices(arr2, 25);
    cout << "Indices of 25 in arr2: ";
    if (result2.empty()) cout << "Not found";
    for (int idx : result2) cout << idx << " ";
    cout << endl;

    vector<int> arr3 = {};                 // Test Case 3: Empty array
    vector<int> result3 = findIndices(arr3, 5);
    cout << "Indices of 5 in arr3: ";
    if (result3.empty()) cout << "Not found";
    for (int idx : result3) cout << idx << " ";
    cout << endl;

    return 0;
}
