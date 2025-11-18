#include <iostream>
#include <string>

using namespace std;

// Підрахунок кількості входжень '+', '-', '='
int Count(const string& s)
{
    int count = 0;
    for (char ch : s)
        if (ch == '+' || ch == '-' || ch == '=')
            count++;
    return count;
}

// Заміюю кожен '+', '-', '=' на "**"
string Change(string s)
{
    size_t pos = 0;
    while (pos < s.length())
    {
        if (s[pos] == '+' || s[pos] == '-' || s[pos] == '=')
        {
            s.replace(pos, 1, "**");
            pos += 2; // Пропускаю замінені символи
        }
        else
        {
            pos++;
        }
    }
    return s;
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    cout << "Total number of '+', '-', '=' symbols: " << Count(str) << endl;

    string modified = Change(str);
    cout << "Modified string: " << modified << endl;

    return 0;
}