#include <bits/stdc++.h>
using namespace std;

int main()
{

    long long t;
    cin >> t;
    while (t--)
    {
        string s;

        cin >> s;
string m = s ;
        long long n = s.size();
        long long count = 0;

        for (long long i = 0; i < n - 1; i++)
        {
            if (s[i] == s[i + 1])
                count++;
        }
        if (count == 0)
        {
            cout << "YES" << "\n";
            continue;
        }

        else
        {        
            count = 0;

            for (long long i = 0; i < n - 1; i++)
            {
                if (s[i] == s[i + 1])
                {
                    if (s[i] == 'a')
                        s[i] = 'b';

                    else
                        s[i] = 'a';
                }
            }

            for (long long i = 0; i < n - 1; i++)
            {
                if (s[i] == s[i + 1])
                    count++;
            }

            if (count == 0)
            {
                cout << "YES" << "\n";
                continue ;
            }
            else
            {
                
            

             reverse(m.begin(), m.end());

               count = 0;

            for (long long i = 0; i < n - 1; i++)
            {
                if (m[i] == m[i + 1])
                {
                    if (m[i] == 'a')
                        m[i] = 'b';

                    else
                        m[i] = 'a';
                }
            }

            for (long long i = 0; i < n - 1; i++)
            {
                if (m[i] == m[i + 1])
                    count++;
            }

            if (count == 0)
            {
                cout << "YES" << "\n";
                continue ;
            }
            else
            {
                cout << "NO" << "\n";
                continue ;
            }

        }





        }
    }
}
dz vfszegt g5w\TVR