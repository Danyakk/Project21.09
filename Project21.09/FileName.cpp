#include <iostream>
using namespace std;

int main()
{
    const int size = 10;         
    int arr[size];
    
    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % 20;
        cout << arr[i] << endl;
    }

    int mn = arr[0],
    int mx = arr[0];
    for (int i = 0; i < size; i++)
    {
        if (arr[i] < mn)
        {
            mn = arr[i];
        }
        if (arr[i] > mx)
        {
            mx = arr[i];
        }
    }
    cout << "Min: " << mn << endl;
    cout << "Max: " << mx << endl;
}