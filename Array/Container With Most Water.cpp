
#include <bits/stdc++.h>
using namespace std;

int maxArea(vector<int>& a)
{
    int n = a.size();
    int l = 0, r = n - 1, ans = 0;

    while (l < r)
    {
        int p = r - l;
        int q = min(a[l], a[r]);
        int mx = p * q;

        ans = max(mx, ans);

        if (a[l] <= a[r])
            l++;
        else
            r--;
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

    cout << maxArea(a) << '\n';

    return 0;
}
