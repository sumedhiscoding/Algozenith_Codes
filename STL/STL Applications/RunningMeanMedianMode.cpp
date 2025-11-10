#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 1e9+7;


int binpow(int a,int b){
    if(b==0) return 1;
    int x=binpow(a,b/2);
    if(b%2) return (a%MOD * x%MOD * x%MOD)%MOD;
    else return (x%MOD * x%MOD)%MOD;
}


int mmi(int a){
    return binpow(a,MOD-2);
}


struct data_dashboard {
    long long sum = 0;
    long long cnt = 0;
    long long sumsq = 0;


    map<int,int> mp;   // freq map
    multiset<pair<int,int>> freq_order; // {freq, -num}


    multiset<int> low, high;


    void rebalance(){
        while(!high.empty() && high.size() > low.size()){
            int x = *(high.begin());
            high.erase(high.find(x));
            low.insert(x);
        }
        while(!low.empty() && low.size() > high.size()+1){
            int x = *(low.rbegin());
            low.erase(low.find(x));
            high.insert(x);
        }
    }


    void insert(int x){
        if(low.empty()){
            low.insert(x);
        }
        else if(!low.empty() && x <= *(low.rbegin())){
            low.insert(x);
        }
        else{
            high.insert(x);
        }
        rebalance();


        if(mp.find(x)!=mp.end()){
            int oldfreq = mp[x];
            freq_order.erase(freq_order.find({oldfreq,-x}));
            mp[x]++;
            freq_order.insert({mp[x],-x});
        }
        else{
            mp[x] = 1;
            freq_order.insert({1,-x});
        }


        sum += x;
        cnt++;
        sumsq += (1LL * x * x);
    }


    void remove(int x){
        if(!low.empty() && x <= *(low.rbegin())){
            if(low.find(x)!=low.end()) low.erase(low.find(x));
        }
        else if(!high.empty() && x > *(low.rbegin())){
            if(high.find(x)!=high.end()) high.erase(high.find(x));
        }
        rebalance();


        if(mp.find(x)!=mp.end()){
            int old = mp[x];
            freq_order.erase(freq_order.find({old,-x}));
            mp[x]--;
            if(mp[x]==0) mp.erase(x);
            else freq_order.insert({mp[x],-x});
        }


        sum -= x;
        cnt--;
        sumsq -= (1LL * x * x);
    }


    long long mean(){
        if(cnt==0) return -1;
        return (sum % MOD * mmi(cnt) % MOD) % MOD;
    }


    long long variance(){
        if(cnt==0) return -1;
        long long part1 = (sumsq % MOD * mmi(cnt) % MOD);
        long long mu = mean();
        long long part2 = (mu * mu) % MOD;
        return (part1 - part2 + MOD) % MOD;
    }


    long long mode(){
        if(freq_order.empty()) return -1;
        return -freq_order.rbegin()->second;
    }


    long long median(){
        if(cnt==0) return -1;
        if(low.size() == high.size()){ // even
            long long x = *(low.rbegin());
            long long y = *(high.begin());
            return ((x + y) % MOD * mmi(2)) % MOD;
        }
        else{ // odd
            return *(low.rbegin());
        }
    }
};


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int T;
    cin>>T;
    while(T--){
        int Q;
        cin>>Q;
        data_dashboard str;


        while(Q--){
            string s;
            cin>>s;
            if(s=="insert"){
                int x; cin>>x;
                str.insert(x);
            }
            else if(s=="remove"){
                int x; cin>>x;
                str.remove(x);
            }
            else if(s=="getMean"){
                cout<<str.mean()<<"\n";
            }
            else if(s=="getMedian"){
                cout<<str.median()<<"\n";
            }
            else if(s=="getMode"){
                cout<<str.mode()<<"\n";
            }
        }
    }
    return 0;
}




