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

void show (int arr[],int size)
{
    cout <<"\nDisplaying array :\n";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i];
    }
    
}

void bubble_sort(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main ()
{
    int size;
    cout <<"Enter the size of the array : ";
    cin>>size;

    int arr[size];
    InputArray(arr,size);

    bubble_sort(arr,size);
    
    show (arr,size);
}