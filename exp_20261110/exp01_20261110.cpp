#include <iostream>
using namespace std;

int binarySearch(const int arr[], int n, int key)
{
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == key) {
            return mid;
        } else if (arr[mid] < key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int main()
{
    int a[10];
    int key;

    for (int i = 0; i < 10; i++) {
        cin >> a[i];
    }

    cin >> key;

    int pos = binarySearch(a, 10, key);

    if (pos != -1) {
        cout << pos << endl;
    } else {
        cout << "未找到目标数" << endl;
    }

    return 0;
}