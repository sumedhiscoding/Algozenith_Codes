#include<bits/stdc++.h>
using namespace std;
#define MOD  1000000007;
#define PI 3.1415926535897932384626
#define lli long long int
#define pb push_back
#define mp make_pair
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
lli n,m,countOfPainted;
vector<vector<lli> > g;


void solve(){
	cin>>n>>m>>countOfPainted;
	map<lli,vector<lli> > mp;
	for(lli i=0;i<countOfPainted;i++){
		lli temp1;lli temp2;
		cin>>temp1>>temp2;
		mp[temp1].push_back(temp2);
	}
	
	map<lli,lli> mp2;
	lli count=0;
	lli i=1;lli j=1;
	while(i<=n-3+1 and j<=m-3+1){
		lli top=i;
		lli bottom=i+2;
		lli left=j;
		lli right=j+2;
		for(auto x:mp)
		{
			// we need to find no of black cells in top to bottom rows and less than index right but greater than left
			auto vect=x.second;
			if(x.first>=top and x.first<=bottom){
				count += upper_bound(all(vect), right) - lower_bound(all(vect), left);
			}
		}
		mp2[count]++;
		count=0;
		j++;
		if(j>m-3+1){
			j=1;
			i++;
		}
	}
	for(lli i=0;i<10;i++){
		if(mp2[i]>0){
			cout<<mp2[i]<<endl;
		}
		else{
			cout<<0<<endl;
		}
	}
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
