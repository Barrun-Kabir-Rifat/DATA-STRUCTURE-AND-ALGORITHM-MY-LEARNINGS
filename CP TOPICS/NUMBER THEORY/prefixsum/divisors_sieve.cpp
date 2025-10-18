#include <bits/stdc++.h>
using namespace std;

#define pb push_back
#define fast()                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);                    \
    cout.tie(NULL);

typedef long long int ll;
typedef unsigned long long int ull;
const int n = 1e6;
vector<int>divisor[n];
void sieve()
{

}

int main()
{

    for (int i = 2; i <= n; i++)
    {
        for (int j =  i; j <= n; j = j + i)
        {
          divisor[j].pb(i);
        }
    }
    for(int i=1;i<=20;i++)
    {
        cout<<i<<"--->";
        for(auto it:divisor[i])
        {
            cout<<it<<" ";
        }
        cout<<endl;
    }

}