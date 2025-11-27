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

void BinarySearch(int arr[], int size)
{
    int mid, beg = 0, end = size - 1;

    int target;
    cout << "ENTER WANTED ELEMENT : ";
    cin >> target;

    while (beg <= end)
    {
        mid = beg + (end - beg) / 2;

        if (target == arr[mid])
        {
            cout << "ELEMENT FOUND AT LOCATION : " << mid << endl;
            return;
        }
        else if (target < arr[mid])
        {
            end = beg - 1;
        }
        else
        {
            beg = mid + 1;
        }
    }
    cout << "NOT FOUND ...\n";
}

int main ()
{
    int size;
    cout <<"Enter the size of the array : ";
    cin>>size;

    int arr[size];
    InputArray(arr,size);

    BinarySearch(arr,size);
}