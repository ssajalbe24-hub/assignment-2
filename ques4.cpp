#include <iostream>
#include <string>
using namespace std;

void show_str(char str[])
{
    for (int i = 0; str[i] != '\0'; i++)
    {
        cout << str[i];
    }
    cout << endl;
}

int len(char str[])
{
    int count = 0, i = 0;
    while (str[i] != '\0')
    {
        count++, i++;
    }
    return count;
}

// ques 4(a) ................................
void concate(char str1[], char str2[])
{
    int j = len(str1), i = 0;

    while (str2[i] != '\0')
    {
        str1[j] = str2[i];
        i++, j++;
    }
}

// ques 4(b) .........................
void reverse_str(char str[])
{
    char temp;
    int l = 0, r = len(str) - 1;
    while (l < r)
    {
        temp = str[l];
        str[l] = str[r];
        str[r] = temp;
        l++, r--;
    }
}

// ques 4(c) .........................
void delete_vowels(char str[])
{
    int i = 0, size = strlen(str);

    while (str[i] != '\0')
    {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' ||
            str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
        {
            for (int j = i; j < size; j++)
            {
                str[j] = str[j + 1];
            }
            size--;
        }
        else
        {
            i++;
        }
    }
}

// ques 4(d) .........................
void sort_string(char str[])
{
    int n = strlen(str);
    char temp;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (str[i] > str[j])
            {
                temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }
}

// ques 4(e) .........................
void lower_To_Upper(char str[])
{
    for (int i = 0; i < len(str); i++)
    {
        if ((int)str[i] >= 97 && (int)str[i] <= 122)
        {
            str[i] = (char)((int)str[i] - 32);
        }
    }
}

int main()
{
    char str[] = {"hitesh singh"};

    lower_To_Upper(str);
    show_str(str);
}