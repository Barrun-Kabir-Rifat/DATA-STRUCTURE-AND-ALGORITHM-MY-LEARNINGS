// custom comparator

#include <bits/stdc++.h>
using namespace std;

struct CustomComparator {
    bool operator()(pair<int, int> a, pair<int, int> b){
        if(a.first == b.first) return a.second < b.second;
        else return a.first > b.first;
    }    
};

int main(){
    priority_queue<pair<int, int>, vector<pair<int, int>>, CustomComparator> pq;
    
    pq.push({1, 4});
    pq.push({1, 8});
    pq.push({2, 1});
    pq.push({2, 7});
    pq.push({0, 2});

    while(!pq.empty()){
        cout << pq.top().first << " " << pq.top().second << endl;
        pq.pop();
    }

    return 0;
}
