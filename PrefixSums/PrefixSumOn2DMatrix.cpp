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
int n = 5;
int m = 10;
vector<vector<int> > P (n, vector<int> (m, 0));
vector<vector<int>> pre(n, vector<int> (m, 0));

void calculatePrefixSum(vector<vector<int>> mat, int n, int m) {

	pre[0][0] = mat[0][0];
	for (int j = 1; j < m; j++) {
		pre[0][j] = pre[0][j - 1] + mat[0][j];
	}
	for (int i = 1; i < n; i++) {
		pre[i][0] = pre[i - 1][0] + mat[i][0];
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (i != 0 and j != 0) {
				pre[i][j] = pre[i - 1][j] + pre[i][j - 1] + mat[i][j] - pre[i - 1][j - 1];
			}
		}
	}

	debmat(pre, n, m);


}
void better2dPrefixGenerator(int n, int m, vector<vector<int>> mat)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++) {
			P[i][j] = mat[i][j];
			if (i > 0) P[i][j] += P[i - 1][j];
			if (j > 0) P[i][j] += P[i][j - 1]	;
			if (i > 0 and j > 0) P[i][j] -= P[i - 1][j - 1];
		}
	}
	debmat(P, n, m);
}

int queryRectangleSum(int U, int L , int D , int R) {
	int ans = P[D][R];
	if (L > 0) ans -= P[D][L - 1];
	if (U > 0) ans -= P[U - 1][R];
	if (L > 0 and U > 0) ans += P[U - 1][L - 1];
	return ans;
}


void solve() {
	vector<vector<int> > mat (n, vector<int> (m, 0));
	int inc = 0;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			mat[i][j] = inc;
			inc++;
		}
	}
	for (auto x : mat) {
		for (auto y : x) {
			cout << y << " ";
		}
		cout << endl;
	}

	calculatePrefixSum(mat, n, m);
	better2dPrefixGenerator(n, m, mat);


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
