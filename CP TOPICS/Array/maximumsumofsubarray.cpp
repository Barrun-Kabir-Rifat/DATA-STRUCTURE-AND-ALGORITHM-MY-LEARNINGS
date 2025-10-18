
/* Allah is the best planner.He knows everything*/

#include <bits/stdc++.h>
using namespace std;

#define pb push_back
#define fast()                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);                    \
    cout.tie(NULL);
#define en "\n"

typedef long long int ll;
typedef unsigned long long int ull;
const ll mod = 1e9 + 7;

long long maxSubarraySum(vector<int> arr, int n)
{
    // Write your code here.
    long long mx = -1e9;
    long long sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
        if (sum < 0)
        {
            sum = 0;
        }
        if (sum > mx)
        {
            mx = sum;
        }
    }

    return mx;
}




int main()
{
    fast();

    
        int n;
        cin >> n;
        vector<int>arr(n);

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }


    cout<<maxSubarraySum(arr,n)<<en;
    return 0;
}

/*RIfAt*/