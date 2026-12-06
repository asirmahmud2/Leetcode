
#include <bits/stdc++.h>
using namespace std;

bool isAnagram(string s, string t)
{
    map<int, int> m;

    if (s.size() != t.size())
        return false;

    int n = s.size();

    for (int i = 0; i < n; i++)
        m[s[i]]++;

    for (int i = 0; i < n; i++)
        m[t[i]]--;

    for (int i = 0; i < n; i++)
    {
        if (m[s[i]] != 0)
            return false;
    }

    return true;
}

int main()
{
    string s, t;
    cin >> s >> t;

    cout << (isAnagram(s, t) ? "true" : "false") << '\n';

    return 0;
}
