#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        int count = 0;
        for (int i = 0; i < n - 1; i++)
        {
            if (s[i] == '0' && s[i + 1] == '1')
            {
                count++;
            }
        }
        if (count < k)
        {
            cout << -1 << endl;
        }
        else
        {
            if (s[0] == '1')
            {
                if (k % 2 == 1)
                {
                    for (int i = n - 1; i >= 0; i--)
                    {
                        if (s[i] == '0')
                        {
                            cout << i + 1 << endl;
                            break;
                        }
                    }
                }
                else
                {
                    for (int i = n - 1; i >= 0; i--)
                    {
                        if (s[i] == '1')
                        {
                            cout << i + 1 << endl;
                            break;
                        }
                    }
                }
            }
            else
            {
                if (count - 1 < k)
                {
                    cout << -1 << endl;
                }
                else
                {

                    if (k % 2 == 1)
                    {
                        for (int i = n - 1; i >= 0; i--)
                        {
                            if (s[i] == '0')
                            {
                                cout << i + 1 << endl;
                                break;
                            }
                        }
                    }
                    else
                    {
                        for (int i = n - 1; i >= 0; i--)
                        {
                            if (s[i] == '1')
                            {
                                cout << i + 1 << endl;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
}
