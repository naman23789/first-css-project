#include <bits/stdc++.h>
using namespace std;

int main()
{

    long long t;
    cin >> t;

    while (t--)
    {
        long long n, k;
        cin >> n >> k;
        vector<long long> xcoord;
        vector<long long> ycoord;
        n = n - 1;
        while (n--)
        {
            long long xi, yi;

            cin >> xi >> yi;

            xcoord.push_back(xi);
            ycoord.push_back(yi);
        }

        vector<long long> angles;

        for (long long i = 0; i < xcoord.size(); i++)
        {
            if (xcoord[i] = 0)
                angles.push_back(1);
            else
                angles.push_back(ycoord[i] / xcoord[i]);
        }

        vector<long long> angles2(angles.size());

 angles2 = angles ;
        sort(angles2.begin(), angles2.end());

        long long m = angles2[k - 1];

        long long ans = 0;

        for (long long i = 0; i < angles.size(); i++)
        {
            if (angles[i] = m)
                ans = i - 1;
        }

        cout << ans << endl;
    }
}