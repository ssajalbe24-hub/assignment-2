#include<iostream>
using namespace std;

void InputArray (int arr[],int size)
{
    cout <<"\nEnter elements of array :\n";
    for (int i = 0; i < size; i++)
    {
        cin>>arr[i];
    }
}

void find_missing(int arr[], int size)
{
    int mid, beg = 0, end = size - 1;

    while (beg <= end)
    {
        mid = beg + (end - beg) / 2;

        if (arr[mid] != mid + 1)
        {
            end = mid - 1;
        }
        else
        {
            beg = mid + 1;
        }
    }
    cout << "MISSING NUMBER IS : " << beg + 1 << endl;
}

int main ()
{
    int size;
    cout <<"Enter the size of the array : ";
    cin>>size;

    int arr[size];
    InputArray(arr,size);

    find_missing(arr,size);
}