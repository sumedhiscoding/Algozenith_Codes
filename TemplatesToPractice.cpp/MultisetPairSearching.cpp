#include <bits/stdc++.h>
using namespace std;

void solve(){
    map<int,int> mp = {{1,2},{2,4},{5,5}};
    for(auto x: mp){
        cout<<x.first<<" "<<x.second<<endl;
    }
    cout<<mp[4]<<endl;
}
int main() {
    solve();
    // Custom comparator: sort by first descending, then second ascending
    auto cmp = [](const pair<int,int> &a, const pair<int,int> &b) {
        if(a.first != b.first) return a.first > b.first; // largest first
        return a.second < b.second;                       // smallest second if tie
    };

    multiset<pair<int,int>, decltype(cmp)> ms(cmp);

    ms.insert({5, 10});
    ms.insert({5, 3});
    ms.insert({7, 8});
    ms.insert({7, 2});
    ms.insert({6, 1});

    // The first element in the multiset will be the one we want
    auto it = ms.begin();
    cout << it->first << " " << it->second << endl;  // Output: 7 2

    return 0;
}
