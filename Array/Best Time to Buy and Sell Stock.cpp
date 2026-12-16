
#include <bits/stdc++.h>
using namespace std;

int maxProfit(vector<int>& a)
{
    int n = a.size();
    int ans = 0, l = a[0];

    for (int i = 0; i < n; i++)
    {
        ans = max(a[i] - l, ans);
        l = min(l, a[i]);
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

    cout << maxProfit(a) << '\n';

    return 0;
}
