#include<bits/stdc++.h>
using namespace std;
#define MOD  1000000007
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
vector<vector<int> > g;

// Reconizing the binary  search will be the most difficult task here
// Idea : Binary Search on the Answer

// Check: Can we make answer >=X by selecting K indices from the Array

int n,k;
	int arr[100100];
	int brr[100100];
#define ld long double
bool check(long double mid){

	// give the mid can we select k elements such that
	// sum of ai-mid*bi >=0
	 priority_queue<double, vector<double>, greater<double>> minHeap;
	for(int i=0;i<n;i++){
		minHeap.push(arr[i]-mid*brr[i]);
		if(minHeap.size()>k){
			minHeap.pop();
		}
	}
	ld sum=0.0;

	while(minHeap.size()>0){
		sum += minHeap.top();
    	minHeap.pop();
	}
	return sum>=0.0;

}

void solve(){
	cin>>n>>k;
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	for(int i=0;i<n;i++){
		cin>>brr[i];
	}
	long double low = 0.0, high = 1e8;
	long double ans = 0.0;

	while(abs(low-high)>1e-9){
		long double mid = (low+high)/2;
		if(check(mid)==1){
				ans =mid;
				low=mid;
		}else{
				high=mid;
		}
	}
	cout<<fixed<<setprecision(6)<<ans<<"\n";

}
int main(){
	fastio();
	int t;
	// t=1;
	cin>>t;
	while(t--){
		solve();
	}
	return 0;
}

