#include <iostream>

using namespace std;

void InsertionSort(int Arr[], int n)
{
    if(n <= 1) return;

    InsertionSort(Arr, n-1);

    int CurrentValue = Arr[n-1];
    int j = n - 2;

    while (j >= 0 && CurrentValue < Arr[j])
    {
        Arr[j + 1] = Arr[j];
        j--;
    }

    Arr[j + 1] = CurrentValue;
}



int main()
{
    int Arr[] = {77, 42, 35, 12, 101, 5};
    int n = sizeof(Arr)/sizeof(Arr[0]);

    InsertionSort(Arr, n);

    cout << "Sorted array: " << endl;

    for (int i = 0; i < n; i++)
    {
        cout << Arr[i] << " ";
    }

    return 0;
}


