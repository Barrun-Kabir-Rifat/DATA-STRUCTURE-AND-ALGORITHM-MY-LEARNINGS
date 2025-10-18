// Allah is the best planner. He knows everything

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

#define pb push_back
#define en "\n"

void answerHere(int testcase){
    ll n;
    cin >> n;
    vector<ll> arr(n);
     set<int>st;

    for(int i = 0; i < n; i++){
        cin >> arr[i];
        st.insert(arr[i]);
    }
    cout<<(2*st.size())-1<<en;

}

int main() {
#define fast() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++){
        answerHere(i);
    }
    return 0;
}
// Not a good Coder -> Rifat