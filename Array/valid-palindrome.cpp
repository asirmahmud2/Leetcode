
#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string a)
{
    vector<char> s;

    for (int i = 0; i < a.size(); i++)
    {
        if ((a[i] >= 'A' && a[i] <= 'Z') ||
            (a[i] >= 'a' && a[i] <= 'z') ||
            (a[i] >= '0' && a[i] <= '9'))
        {
            s.push_back(tolower(a[i]));
        }
    }

    int n = s.size();
    int l = 0, r = n - 1;

    for (int i = 0; i < n / 2; i++)
    {
        if (s[l] != s[r])
            return false;

        l++;
        r--;
    }

    return true;
}

int main()
{
    string a;
    getline(cin, a);

    cout << (isPalindrome(a) ? "true" : "false") << '\n';

    return 0;
}
