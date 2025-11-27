#include <iostream>
#include <vector>
#include<map>
using namespace std;

void input(vector<int> &arr)
{
    cout << "Input elements in the array :\n";
    for (int i = 0; i < arr.size(); i++)
    {
        cin >> arr[i];
    }
}

int CountPairs(vector<int> arr, int k)
{
    int count = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        for (int j = i + 1; j < arr.size(); j++)
        {
            if (abs(arr[i] - arr[j]) == k)
            {
                count++;
            }
        }
    }
    return count;
}

int main()
{
    vector<int> arr(5);
    input(arr);

    int k;
    cout << "Enter difference : ";
    cin >> k;

    cout << "number of pairs are : " << CountPairs(arr, k) << endl;
}