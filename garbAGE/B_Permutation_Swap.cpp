#include <bits/stdc++.h>

using namespace std;

int main()
{

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<pair<int, int>> arr;

        arr.push_back({0, 0});

        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;

            arr.push_back({a, i});
        }

        vector<int> diff;

        for (int i = 0; i < n; i++)
        {
            if (arr[i].first - arr[i].second == 0)
                continue;

            else
            {
                diff.push_back(abs(arr[i].first - arr[i].second));
            }
        }

        int ans = diff[0];


        for (int i = 0 ; i < diff.size(); i ++)
        {    ans = __gcd(ans,diff[i]);}


        cout << ans << endl ;
    }
}