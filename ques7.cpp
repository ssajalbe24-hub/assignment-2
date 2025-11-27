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

int countInversions(int arr[], int n)
{
    int count = 0;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] > arr[j])
            {
                count++;
            }
        }
    }
    return count;
}

int main ()
{
    int size ;
    cout <<"Enter the size of the array :";
    cin>>size;

    int arr[size];
    InputArray(arr,size);

    if (!countInversions(arr,size))
    {
        cout <<"No Invertions in the array ...\n";
        return 0;
    }
    
    cout <<"Number of Invertions in the array are : "<<countInversions(arr,size)<<endl;
}