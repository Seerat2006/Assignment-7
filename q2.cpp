#include <iostream>
#include <vector>
using namespace std;
void improvedSelectionSort(vector<int> &a) {
    int left = 0, right = a.size() - 1;

    while(left < right) {

        int minIndex = left;
        int maxIndex = right;

        for(int i = left; i <= right; i++) {
            if(a[i] < a[minIndex]) minIndex = i;
            if(a[i] > a[maxIndex]) maxIndex = i;
        }

        swap(a[left], a[minIndex]);

        if(maxIndex == left)
            maxIndex = minIndex;

        swap(a[right], a[maxIndex]);

        left++;
        right--;
    }
}
void print(vector<int> a) {
    for(int x : a) cout << x << " ";
    cout << endl;
}
int main() {
    vector<int> arr = {64, 25, 12, 22, 11, 90, 1};

    cout << "Original Array: ";
    print(arr);

    improvedSelectionSort(arr);

    cout << "Improved Selection Sort Output: ";
    print(arr);

    return 0;
}
