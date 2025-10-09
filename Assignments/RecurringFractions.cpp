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


void solve() {
	int n, d; cin >> n >> d;
	//take care of the negative
	char ch;
	if (n * d < 0)
	{
		ch = '-';
	}
	n = abs(n);
	d = abs(d);
	//case 1 : if the number is divisible completely
	if (n % d == 0) {
		if (ch == '-') {
			cout << ch << n / d << endl;
		}
		else {
			cout << n / d << endl;
		}
	}
	else {
		//case 2 : if the number is fraction but terminating
		map<int, int> mp;
		//this will store the pos of the remainder that comes
		//case 3 : if the number is fraction but recurring
		int quotient = n / d;
		int remainder = n % d;
		int pos = 0;
		bool flag = true; // to know if its terminating or non terminating
		// since the remainder > 0
		mp.insert({remainder, pos});
		remainder *= 10;
		pos++;
		string s = "";
		while (1) {
			int x, rem;
			x = remainder / d;
			rem = remainder % d;
			if (rem == 0) {
				s += to_string(x);
				break;
			}
			else if (mp.count(rem)) {
				s += to_string(x);
				pos = mp[rem]; // position from where the repeating parts starts
				flag = false;
				break;
			}
			// if the remainder is neither zero nor its repeated then insert the rem in the map
			else {
				mp.insert({rem, pos});
				pos++;
				s += to_string(x);
				remainder = rem * 10;
			}
		}
		if (flag == false) {
			//its terminating
			if (ch == '-') {
				cout << ch << to_string(quotient) << "." << s.substr(0, pos) << "(" << s.substr(pos, s.length() ) << ")" << endl;
			}
			else
			{
				cout << to_string(quotient) << "." << s.substr(0, pos) << "(" << s.substr(pos, s.length() ) << ")" << endl;
			}
		}
		else {
			if (ch == '-') {
				cout << ch << quotient << "." << s << endl;
			}
			else {
				cout  << quotient << "." << s << endl;
			}
		}
	}

	return ;
}
signed main() {
	fastio();
	int t;
	// t=1;
	cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}
