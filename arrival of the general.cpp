#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[100];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int maxIndex = 0;

    for (int i = 1; i < n; i++)
    {
        if (a[i] > a[maxIndex]) 
        {
            maxIndex = i;
        }
    }
    int minIndex=0;
    for (int i = 1; i < n; i++) 
    {
        if (a[i] <= a[minIndex]) 
        {
            minIndex = i;
        }
    }

    int swap = maxIndex + (n - 1 - minIndex);

    if (maxIndex > minIndex) 
    {
        swap--;   
    }

    cout << swap << endl;

    return 0;
}