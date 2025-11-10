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
lli binpow(lli b, lli p, lli mod) {lli ans = 1; b %= mod; for (; p; p >>= 1) {if (p & 1)ans = ans * b % mod; b = b * b % mod;} return ans;}
//----------------- //
lli q, k;

struct Bag {
	multiset<lli> lo, hi;
	lli sum = 0;
	void insert(lli x)
	{
		lo.insert(x);
		sum += x;
		while (lo.size()<k and hi.size()>0) {
			lo.insert(*hi.rbegin());
			sum += *hi.rbegin();
			hi.erase(hi.find(*hi.rbegin()));
		}
		while (lo.size() > k) {
			hi.insert(*lo.begin());
			auto it = lo.begin();
			auto x = *it;
			lo.erase(it);
			sum -= x;
		}
		pr(lo,hi,sum);
	}
	void remove(lli x) {
		if (lo.find(x) != lo.end())
		{
			auto it = lo.find(x);
			lli x = *it;
			lo.erase(lo.find(x));
			sum -= x;
			if (hi.size() > 0) {
				lo.insert(*hi.rbegin());
				sum += *hi.rbegin();
				hi.erase(hi.find(*hi.rbegin()));
			}
		}
		else {
			if (hi.find(x) != hi.end()) {
				hi.erase(hi.find(x));
			}
		}
		pr(lo,hi,sum);
	}
	void getTopKSum() {
		cout << sum << endl;
	}
};
void solve() {
	cin >> q >> k;
	Bag bg;
	while (q--) {
		lli t;
		cin >> t;
		if (t == 1) {
			lli x; cin >> x;
			bg.insert(x);

		}
		else if (t == 2) {
			lli x; cin >> x;
			bg.remove(x);

		}
		else {
			char c;
			cin >> c;
			bg.getTopKSum();
		}
	}
}
int main() {
	fastio();

	solve();

	return 0;
}
