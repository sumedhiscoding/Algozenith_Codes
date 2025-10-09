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

string s = "What are you doing at the end of the world? Are you busy? Will you save us?";
string x = "What are you doing while sending \"";
string y = "\"? Are you busy? Will you send \"";
string z = "\"?";
const int mxn = 1e5 + 9;
lli f[mxn];
void g(int n, long long k) {

	// returns the kth character of the nth string
	// k is 0 indexed based meaning last character value of k is f[n]-1 (length-1)

	if (k >= f[n]) { cout << "."; return; }

	if (n == 0) { cout << s[k]; return; }

	// Case 1: inside x
	if (k < (long long)x.size()) { cout << x[k]; return; }

	// Case 2: inside first f[n-1]
	if (k < (long long)(x.size() + f[n - 1])) {
		g(n - 1, k - x.size());
		return;
	}

	// Case 3: inside y
	if (k < (long long)(x.size() + f[n - 1] + y.size())) {
		cout << y[k - (x.size() + f[n - 1])];
		return;
	}

	// Case 4: inside second f[n-1]
	if (k < (long long)(x.size() + f[n - 1] + y.size() + f[n - 1])) {
		g(n - 1, k - (x.size() + f[n - 1] + y.size()));
		return;
	}

	// Case 5: inside z
	if (k < (long long)(x.size() + f[n - 1] + y.size() + f[n - 1] + z.size())) {
		cout << z[k - (x.size() + f[n - 1] + y.size() + f[n - 1])];
		return;
	}

	// cout << ".";
}

void solve() {
	int q;
	cin >> q;
	int i;
	f[0] = s.size();
	for (i = 1; i < 56; ++i) f[i] = x.size() + f[i - 1] + y.size() + f[i - 1] + z.size();
	for (i = 56; i < mxn; i++) f[i] = LLONG_MAX;
	while (q--) {
		int n, k;
		cin >> n >> k;
		g(n, k - 1);
	}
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
