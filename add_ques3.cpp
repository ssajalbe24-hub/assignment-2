#include <iostream>
#include <map>
using namespace std;

bool isAnagram(string str1, string str2)
{
    map<char, int> mp1, mp2;
    for (auto val : str1)
        mp1[val]++;
    for (auto val : str2)
        mp2[val]++;

    if (mp1 == mp2)

        return true;
    return false;
}

int main()
{
    string str1, str2;
    cout << "input the string 1 and string 2: ";
    cin >> str1 >> str2;

    if (isAnagram(str1, str2))
    {
        cout << "YES !!" << endl;
        return 0;
    }
    cout << "NO !!" << endl;
}