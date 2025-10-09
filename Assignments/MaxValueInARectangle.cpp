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
lli binpow(lli b, lli p, lli mod) {lli ans = 1; b %= mod; for (; p; p >>= 1) {if (p & 1)ans = ans * b % mod; b = b * b % mod;} return ans;}
//----------------- //
int n, m, q;
vector<vector<long long> > arr;
vector<vector<long long> > P;

void processQuery(long long x1, long long x2, long long y1, long long y2, long long X) {
	arr[x1][y1] += X;
	arr[x1][y2 + 1] -= X;
	arr[x2 + 1][y1] -= X;
	arr[x2 + 1][y2 + 1] += X;
}
pair<long long, long long>  prefixSum() {
	long long max = arr[1][1];
	long long counter = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			P[i][j] = P[i - 1][j] + P[i][j - 1] + arr[i][j] - P[i - 1][j - 1];
			if (P[i][j] == max) {
				counter++;
			}
			if (P[i][j] > max) {
				max = P[i][j];
				counter = 1;
			}
		}
	}
	// pr(max, counter);
	return {max, counter};
}
void solve() {

	cin >> n >> m >> q;
	arr.assign(n + 2, vector<long long> (m + 2, 0));
	long long x1, y1, x2, y2 , x;
	for (long long i = 0; i < q; i++) {
		cin >> x1 >> y1 >> x2 >> y2 >> x;
		processQuery(x1, x2, y1, y2, x);
	}
	P.assign(n + 2, vector<long long> (m + 2, 0));
	pair<long long, long long> pr = prefixSum();
	cout << pr.first << " " << pr.second << endl;

}
signed main() {
	fastio();
	int t;
	t = 1;
	// cin>>t;
	while (t--) {
		solve();
	}
	return 0;
}
