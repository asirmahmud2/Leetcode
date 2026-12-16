
#include <bits/stdc++.h>
using namespace std;

vector<int> twoSum(vector<int>& a, int t)
{
    int n = a.size();

    for (int i = 0; i < n; i++)
    {
        int m = t - a[i], l = i, r = n - 1, p;
        bool y = false;

        while (l <= r)
        {
            int mid = (l + r) / 2;

            if (a[mid] == m)
            {
                y = true;
                p = mid;

                if (p == i)
                    p++;

                break;
            }
            else if (a[mid] < m)
                l = mid + 1;
            else
                r = mid - 1;
        }

        if (y)
            return {i + 1, p + 1};
    }

    return {1};
}

int main()
{
    int n, t;
    cin >> n >> t;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    vector<int> ans = twoSum(a, t);

    for (int i : ans)
        cout << i << " ";

    cout << '\n';

    return 0;
}
