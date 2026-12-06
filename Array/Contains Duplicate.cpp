
#include <bits/stdc++.h>
using namespace std;

bool containsDuplicate(vector<int>& a)
{
    map<int, int> m;
    int n = a.size();

    for (int i = 0; i < n; i++)
    {
        if (!m[a[i]])
            m[a[i]]++;
        else
            return true;
    }

    return false;
}

int main()
{
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << (containsDuplicate(a) ? "true" : "false") << '\n';

    return 0;
}
