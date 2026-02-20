#include<iostream>
using namespace std;
int main()
{
bubble_sort(int arr[], n)
{
    for(int i=n-1;i>=0;i--)
    {
        for(int j=o;j<=i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
}