#include <iostream>
#include <vector>
using namespace std;
// Selection Sort
void selectionSort(vector<int> &a) {
    int n = a.size();
    for(int i = 0; i < n-1; i++) {
        int minIndex = i;
        for(int j = i+1; j < n; j++)
            if(a[j] < a[minIndex])
                minIndex = j;
        swap(a[i], a[minIndex]);
    }
}
// Insertion Sort
void insertionSort(vector<int> &a) {
    for(int i = 1; i < a.size(); i++) {
        int key = a[i];
        int j = i - 1;
        while(j >= 0 && a[j] > key) {
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = key;
    }
}
// Bubble Sort
void bubbleSort(vector<int> &a) {
    int n = a.size();
    for(int i = 0; i < n-1; i++)
        for(int j = 0; j < n-i-1; j++)
            if(a[j] > a[j+1])
                swap(a[j], a[j+1]);
}
// Merge Sort
void merge(vector<int> &a, int l, int mid, int r) {
    vector<int> temp;
    int i = l, j = mid + 1;

    while(i <= mid && j <= r) {
        if(a[i] <= a[j]) temp.push_back(a[i++]);
        else temp.push_back(a[j++]);
    }
    while(i <= mid) temp.push_back(a[i++]);
    while(j <= r) temp.push_back(a[j++]);

    for(int k = l; k <= r; k++)
        a[k] = temp[k - l];
}

void mergeSort(vector<int> &a, int l, int r) {
    if(l >= r) return;
    int mid = (l + r) / 2;
    mergeSort(a, l, mid);
    mergeSort(a, mid + 1, r);
    merge(a, l, mid, r);
}
// Quick Sort
int partition(vector<int> &a, int low, int high) {
    int pivot = a[high];
    int i = low - 1;

    for(int j = low; j < high; j++) {
        if(a[j] < pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i+1], a[high]);
    return i+1;
}

void quickSort(vector<int> &a, int low, int high) {
    if(low < high) {
        int pi = partition(a, low, high);
        quickSort(a, low, pi - 1);
        quickSort(a, pi + 1, high);
    }
}
void print(vector<int> a) {
    for(int x : a) cout << x << " ";
    cout << endl;
}
int main() {
    vector<int> arr = {64, 25, 12, 22, 11};

    cout << "Original Array: ";
    print(arr);

    vector<int> a1 = arr;
    selectionSort(a1);
    cout << "Selection Sort: ";
    print(a1);

    vector<int> a2 = arr;
    insertionSort(a2);
    cout << "Insertion Sort: ";
    print(a2);

    vector<int> a3 = arr;
    bubbleSort(a3);
    cout << "Bubble Sort: ";
    print(a3);

    vector<int> a4 = arr;
    mergeSort(a4, 0, a4.size() - 1);
    cout << "Merge Sort: ";
    print(a4);

    vector<int> a5 = arr;
    quickSort(a5, 0, a5.size() - 1);
    cout << "Quick Sort: ";
    print(a5);

    return 0;
}
