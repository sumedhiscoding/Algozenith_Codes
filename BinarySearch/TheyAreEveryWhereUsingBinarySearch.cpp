#include<bits/stdc++.h>
using namespace std;
#define MOD  1000000007;
#define PI 3.1415926535897932384626
#define lli long long int
#define pb push_back
#define F first
#define S second
#define all(x) x.begin(), x.end()
#define clr(x) memset(x, 0, sizeof(x))
#define sortall(x) sort(all(x))
#define tr(it, a) for (auto it = a.begin(); it != a.end(); it++)
#define fastio() ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
//---- Debugger ---- //
#define debarr(a,n) cout<<#a<<" : ";for(int i=0;i<n;i++) cerr<<a[i]<<" "; cerr<<endl;
#define debmat(mat,row,col) cout<<#mat<<" :\n";for(int i=0;i<row;i++) {for(int j=0;j<col;j++) cerr<<mat[i][j]<<" ";cerr<<endl;}
#define pr(...) dbs(#__VA_ARGS__, __VA_ARGS__)
template <class S, class T>ostream& operator <<(ostream& os, const pair<S, T>& p) {return os << "(" << p.first << ", " << p.second << ")";}
template <class T>ostream& operator <<(ostream& os, const vector<T>& p) {os << "[ "; for (auto& it : p) os << it << " "; return os << "]";}
template <class T>ostream& operator <<(ostream& os, const unordered_set<T>& p) {os << "[ "; for (auto& it : p) os << it << " "; return os << "]";}
template <class S, class T>ostream& operator <<(ostream& os, const unordered_map<S, T>& p) {os << "[ "; for (auto& it : p) os << it << " "; return os << "]";}
template <class T>ostream& operator <<(ostream& os, const set<T>& p) {os << "[ "; for (auto& it : p) os << it << " "; return os << "]";}
template <class T>ostream& operator <<(ostream& os, const multiset<T>& p) {os << "[ "; for (auto& it : p) os << it << " "; return os << "]";}
template <class S, class T>ostream& operator <<(ostream& os, const map<S, T>& p) {os << "[ "; for (auto& it : p) os << it << " "; return os << "]";}
template <class T> void dbs(string str, T t) {cerr << str << " : " << t << "\n";}
template <class T, class... S> void dbs(string str, T t, S... s) {int idx = str.find(','); cerr << str.substr(0, idx) << " : " << t << ","; dbs(str.substr(idx + 1), s...);}
template <class T> void prc(T a, T b) {cerr << "["; for (T i = a; i != b; ++i) {if (i != a) cerr << ", "; cerr << *i;} cerr << "]\n";}
lli binpow(lli b,lli p,lli mod){lli ans=1;b%=mod;for(;p;p>>=1){if(p&1)ans=ans*b%mod;b=b*b%mod;}return ans;}
//----------------- //
int n,k;
vector<int> arr;
map<int,vector<int> > mp;
bool check2(int start, int end){
    for(auto& x: mp){
        auto& temp = x.second;
        auto it = lower_bound(temp.begin(), temp.end(), start);
        if(it == temp.end() || *it > end) return false; // key not present in window
    }
    return true;
}
bool check(int mid){
    for(int i = 0; i <= n - mid; i++){
        int start = i;
        int end = i + mid - 1;
        if(check2(start, end)) return true;
    }
    return false;
}
void solve(){
	cin>>n;
	string s;
	cin>>s;
	arr.assign(n,0);
	set<int> st;
	for(int i=0;i<n;i++){
		arr[i]=s[i]-'0';
		st.insert(s[i]);
	}
	for(int i=0;i<n;i++){
		mp[arr[i]].push_back(i);
	}
	pr(st.size());
	for(auto x:mp){
		pr(x.first,x.second);
	}
	k=st.size();
	int lo = 1, hi = n, ans = n;
while(lo <= hi){
    int mid = (lo + hi) / 2;
    if(check(mid)){
        ans = mid;
        hi = mid - 1; // try smaller
    } else {
        lo = mid + 1;
    }
}
cout << ans << endl;
}
int main(){
	fastio();
	int t;
	t=1;
	// cin>>t;
	while(t--){
		solve();
	}
	return 0;
}
