#include <iostream>
#include <vector>
using namespace std;

vector<int> findAllIndices(const vector<int>& arr, int key) {
    vector<int> indices;
    for (size_t i = 0; i < arr.size(); ++i) {
        if (arr[i] == key) indices.push_back(i);
    }
    return indices;
}

int main() {
    vector<int> arr;
    int n, key;
    cout << "Enter number of elements: ";
    cin >> n;
    if (n > 0) {
        cout << "Enter elements: ";
        arr.resize(n);
        for (int i = 0; i < n; ++i) cin >> arr[i];
    }
    cout << "Enter key to find: ";
    cin >> key;
    vector<int> result = findAllIndices(arr, key);
    if (result.empty()) cout << "Key not found." << endl;
    else {
        cout << "Indices: ";
        for (int idx : result) cout << idx << " ";
        cout << endl;
    }
    return 0;
}