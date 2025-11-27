#include <iostream>
#include <map>
using namespace std;

bool string_split(string str)
{
    map<char, int> mp;
    for (auto val : str)
    {
        mp[val]++;
    }

    for (auto it : mp)
    {
        if (it.second >= 3)
            return true;
    }
    return false;
}

int main()
{
    string str;
    cout << "input the string : ";
    cin >> str;

    if (string_split(str))
    {
        cout << "YES !!" << endl;
        return 0;
    }
    cout << "NO !!" << endl;
}