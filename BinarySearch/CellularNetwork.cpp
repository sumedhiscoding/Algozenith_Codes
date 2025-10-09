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


lli n;
lli m;
vector<lli> c;
vector<lli> t;
bool check(lli mid) {
	// given the mid we have to check that if there is any such tower that is not covering any city that
	// is distance between the tower and city is greater than mid then we will consider that r as not an answer
	lli towers = 0;
	for (lli i = 0; i < n; i++) {
		// for each city we will have a range inside which we need to find all the towers
		lli lo = c[i] - mid;
		lli hi = c[i] + mid;
		// use upper bound the find the last tower in the range that will cover the current city
		auto it = upper_bound(t.begin(), t.end(), hi);
		// it is the first tower which lies outside range
		// so the first tower that will definitely be in the range will be it--
		// but we have to check if it is the first element or not
		if (it == t.begin()) {
			// that means the first tower is the one that lies outside the range so all others will also lie outside the range
			return 0;
		}

		else {
			it--;
			// we have the last tower in the inclusive range that will cover the current city
			// we have to check if lies def in the range
			if (abs(*it - c[i]) > mid) { // keeping abs is very important always use abs in distance related problems
				return 0;
			}
		}
	}
	return 1;
}
void solve() {
	cin >> n;
	cin >> m;
	c.assign(n, 0);
	t.assign(m, 0);
	for (lli i = 0; i < n; i++) {cin >> c[i];}
	for (lli i = 0; i < m; i++) { cin >> t[i];}
	lli lo = 0;
	lli hi = 2e9;
	lli ans = -1; // if no such r is possible return -1;
	while (lo <= hi) {
		lli mid = (lo + (hi - lo) / 2);
		if (check(mid) == 1) {
// found the ans
			ans = mid;
			hi = mid - 1;
		}
		else {
			lo = mid + 1;
		}
	}
	cout << ans << endl;
}
signed main() {
	fastio();
	lli t;
	t = 1;
// cin>>t;
	while (t--) {
		solve();
	}
	return 0;
}
