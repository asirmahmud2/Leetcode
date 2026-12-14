
#include <bits/stdc++.h>
using namespace std;

vector<int> productExceptSelf(vector<int>& a)
{
    int n = a.size();
    long long int tot = 1, z = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == 0)
        {
            z++;
            continue;
        }

        tot *= a[i];
    }

    vector<int> ans;

    for (int i = 0; i < n; i++)
    {
        if (z > 1)
            ans.push_back(0);
        else if (z == 1 && a[i] != 0)
            ans.push_back(0);
        else
        {
            long long int p = tot;

            if (a[i] != 0)
                p = tot / a[i];

            ans.push_back(p);
        }
    }

    return ans;
}

int main()
{
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    vector<int> ans = productExceptSelf(a);

    for (int i : ans)
        cout << i << " ";

    cout << '\n';

    return 0;
}
