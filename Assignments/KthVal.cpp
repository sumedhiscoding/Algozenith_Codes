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

bool cmp(pair<int, int> a, pair<int, int> b) {
	return a.first < b.first;
}

void solve() {
	lli n, m, q; cin >> n >> m >> q;
	vector<lli> arr(n + 1, 0);
	for (lli i = 1; i <= n; i++) {
		cin >> arr[i];
	}
	vector<lli> partial(n + 2, 0);
	for (lli i = 0; i < m; i++) {
		lli l, r;
		cin >> l >> r;
		partial[l]++;
		partial[r + 1]--;
	}
	for (lli i = 1; i <= n; i++) {
		partial[i] += partial[i - 1];
	}
	vector<pair<lli, lli>> vi(n + 1, {0, 0});
	for (lli i = 1; i <= n; i++) {
		vi[i] = {arr[i], partial[i]};
	}
	sort(vi.begin() + 1, vi.end(), cmp);
	for (lli i = 1; i <= n; i++) {
		vi[i].second += vi[i - 1].second;
	}
	pr(vi);
	map<lli, lli> mp;
	map<lli, lli> mp2;

	for (lli i = 1; i <= n; i++) {
		if (vi[i].second == 0) continue;
		if (i > 1 && vi[i].second == vi[i - 1].second) continue;
		mp[vi[i].second] = vi[i].first;
	}
	pr(mp);
	for (lli i = 1; i <= n; i++) {
		// if (vi[i].second == 0) continue;
		// if (i > 1 && vi[i].second == vi[i - 1].second) continue;
		mp2[vi[i].second] = vi[i].first;
	}
	pr(mp2);
	while (q--) {
		lli k;
		cin >> k;
		if (k > vi.back().second) {
			cout << -1 << " ";
		}
		else {
			auto it = mp.lower_bound(k);
			cout << it->second << " ";
		}
	}
	cout << endl;
}
signed main() {
	fastio();
	lli t;
	// t = 1;
	cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}
