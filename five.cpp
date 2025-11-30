#include <iostream>
using namespace std;

int main()
{
    int n, key;
    cout << "Enter number of elements (sorted): ";
    cin >> n;
    int a[n];
    cout << "Enter the sorted elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];
    cout << "Enter the number to search: ";
    cin >> key;

    int low = 0, high = n - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (a[mid] == key)
        {
            cout << "Element found at index: " << mid;
            return 0;
        }
        if (a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    cout << "Element not found";
    return 0;
}
