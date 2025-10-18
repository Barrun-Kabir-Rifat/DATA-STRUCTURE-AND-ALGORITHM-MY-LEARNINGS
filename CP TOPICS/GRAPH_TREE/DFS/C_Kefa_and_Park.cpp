// Allah is the best planner. He knows everything
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef __gnu_pbds::tree<int, __gnu_pbds::null_type,
                         less<int>, __gnu_pbds::rb_tree_tag, __gnu_pbds::tree_order_statistics_node_update>
    ordered_set;

#define pb push_back
#define en "\n"
#define fast()                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);                    \
    cout.tie(NULL);

ll n = 1e5 + 10, m, ans = 0;
vector<ll> graph[100000 + 10];
vector<ll> arr(n + 1);
void dfs(ll vertex, ll parent, ll mxconsecutive, ll current_consecutive)
{
    if (arr[vertex])
    {
        current_consecutive++;
    }
    else
    {
        current_consecutive = 0;
    }
    mxconsecutive = max(mxconsecutive, current_consecutive);

    int numchild = 0;
    for (ll child : graph[vertex])
    {
        if (child != parent)
        {
            dfs(child, vertex, mxconsecutive, current_consecutive);
            numchild++;
        }
    }
    if (numchild == 0 && mxconsecutive <= m)
    {
        ans++;
    }
}

void answerHere(int testcase)
{

    cin >> n >> m;

    for (int i = 1; i <= n; i++)
    {
        cin >> arr[i];
    }

    for (int i = 1; i < n; i++)
    {
        ll a, b;
        cin >> a >> b;
        graph[a].pb(b);
        graph[b].pb(a);
    }
    dfs(1, -1, 0, 0);
    cout << ans << en;
}

int main()
{
    fast();

    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++)
    {
        answerHere(i);
    }
    return 0;
}
// Not a good Coder -> Rifat