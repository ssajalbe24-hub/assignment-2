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

void count_distinct_elements(int arr[], int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        bool isDuplicate = false;

        for (int j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                isDuplicate = true;
                break;
            }
        }
        if (!isDuplicate)
        {
            count++;
        }
    }
    cout << "Total distinct elements: " << count << endl;
}

int main ()
{
    int size ;
    cout <<"Enter the size of the array :";
    cin>>size;

    int arr[size];
    InputArray(arr,size);

    count_distinct_elements(arr,size);
}