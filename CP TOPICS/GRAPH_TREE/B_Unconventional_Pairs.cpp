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

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    sort(arr.begin(),arr.end());
    ll mx=0;
    for(int i=0;i<n-1;i+=2)
    {
        
      mx=max(mx,arr[i+1]-arr[i]);
      
    }

    cout<<mx<<en;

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