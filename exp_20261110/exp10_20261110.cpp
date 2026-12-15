#include <iostream>
using namespace std;

int main()
{
    int m, n;
    cin >> m >> n;

    int *arr1 = new int[m];
    for (int i = 0; i < m; ++i)
        cin >> arr1[i];

    int *arr2 = new int[m + n];
    for (int i = 0; i < m; ++i)
        arr2[i] = arr1[i];

    delete[] arr1;

    for (int i = 0; i < n; ++i)
        cin >> arr2[m + i];

    for (int i = 0; i < m + n; ++i)
        cout << arr2[i] << " ";
    cout << endl;

    delete[] arr2;

    return 0;
}