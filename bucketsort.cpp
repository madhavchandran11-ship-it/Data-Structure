#include <iostream>
#include <vector>
#include <algorithm>  // for sort()
using namespace std;

void bucketSort(vector<float> &arr) {
    int size = arr.size();
    vector<vector<float>> bucket(size);

    // Scatter: put array elements in buckets
    for (int i = 0; i < size; i++) {
        int index = arr[i] * size;
        bucket[index].push_back(arr[i]);
    }

    // Sort individual buckets
    for (int i = 0; i < size; i++) {
        sort(bucket[i].begin(), bucket[i].end());
    }

    // Gather: concatenate all buckets back into arr
    int k = 0;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < bucket[i].size(); j++) {
            arr[k++] = bucket[i][j];
        }
    }
}

void printArr(const vector<float> &arr) {
    for (float num : arr) {
        cout << num << " ";
    }
    cout << endl;
}

int main() {
    vector<float> arr = {0.42, 0.32, 0.23, 0.52, 0.25, 0.47, 0.51};

    cout << "Before sorting:\n";
    printArr(arr);

    bucketSort(arr);

    cout << "After sorting:\n";
    printArr(arr);

    return 0;
}
