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
struct MODHandler {

public:
	lli mul(lli a, lli b , lli mod) {
		return (a % mod * b % mod ) % mod;
	}
	lli div(lli a, lli b, lli mod) {
		return ( a % mod * binpow(b, mod - 2, mod) % mod ) % mod;
	}
	lli add(lli a , lli b ,  lli mod) {
		return ( a % mod + b % mod) % mod;
	}
	lli sub(lli a, lli b , lli mod) {
		return (( a % mod - b % mod) + mod ) % mod;
	}

	lli exp(char op , lli a , lli b , lli mod) {
		if (op == '+') {
			return add(a, b, mod);
		}
		else if (op == '-')
		{
			return sub(a, b, mod);
		}
		else if ( op == '*') {
			return mul(a, b, mod);
		}
		else if (op == '/') {
			return div(a, b, mod);
		}
		return -1;
	}

};

void solve() {
	string s;
	getline(cin, s);
	std::stringstream ss(s);
	std::string token;
	std::vector<std::string> tokens;

	while (ss >> token) {
		tokens.push_back(token);
	}

	lli a, b, c;
	a = stoi(tokens[0].substr(1));
	b = stoi(tokens[2]);
	c = stoi(tokens[4]);
	char op1 , op2;
	op1 = tokens[1][0];
	op2 = tokens[3][0];
	lli p = stoi(tokens[tokens.size() - 1]);
	pr(a, b, c, p, op1, op2);
	lli ans;
	MODHandler modhandler ;
	if ((op1 == '+') || (op1 == '-')) {
		if ((op2 == '+') || (op2 == '-')) {
			ans = modhandler.exp(op1, a, b , p);
			ans = modhandler.exp(op2, ans, c , p);
			cout << ans << endl;
			return;
		}
		else {
			ans = modhandler.exp(op2, b, c, p);
			ans = modhandler.exp(op1, a, ans, p);
			cout << ans << endl;
			return;
		}
	}
	else {
		ans = modhandler.exp(op1, a, b , p);
		ans = modhandler.exp(op2, ans, c , p);
		cout << ans << endl;
		return;
	}
	return;

}
signed main() {
	fastio();
	int t;
	// t=1;
	cin >> t;
	string temp;
	getline(cin, temp);
	while (t--) {
		solve();
	}
	return 0;
}
