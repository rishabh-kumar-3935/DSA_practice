#include <bits/stdc++.h> //this is  code for the finding the element in shorted element and the rotated the array n times
using namespace std;
int func(int n, int t, int a[])
{
    int start = 0;
    int end = n - 1;
    while (start <= end)
    {
        int mid = (start + (end - start) / 2);
        if (a[mid] == t)
        {
            return a[mid];
        }
        if (a[start] <= a[mid])
        {
            if (t >= a[start] && t < a[mid])
            {
                end = mid - 1;
            }
            else
            { 
                start = mid + 1;
            }
        }
        else if (a[mid] <= a[end])
        {
            if (t > a[mid] && t <= a[end])
            {
                start = mid + 1;
            }
            else
            {
                end = mid - 1;
            }
        }
    }
    return -1;
}
int main()
{
    int a[7] = {15, 16, 18, 1, 2, 3, 4};
    int n = sizeof(a) / sizeof(a[0]);
    int t;
    cin >> t;
    int b = func(n, t, a);
    cout << b << endl;
    if (b != -1)
    {
        cout << b << endl;
    }
    else
    {
        cout << "This element is not found in the array" << endl;
    }
}