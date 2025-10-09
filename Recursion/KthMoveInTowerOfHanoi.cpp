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

// How to solve such problems:
/**
 *
 *Step1 : Divide the process into chunks and calculate the value for each chunks could be number
 *        of moves for that chunk
 *
 *Step2 : Find out which parts are recursive in nature and which arent for the ones that are if the
 * 		move lies in the recursive part we will recursively calculate the step
 *
 *Step3 : If the move lies in some block which comes after 1 or more blocks we need to add the no of calculated
 * 		 moves and subtract it from the Given Kth Move ( that we need to find) for that recursive part
 *
 *Step 4: Return the results or print the result for each block
 *
 *
 * **/
//-------------------//
void rec(int n, int source, int dest, int aux, int k) {
	if (k <= (1 << (n - 1)) - 1) {
		// there are 2^(n-1)-1 moves moving n-1 discs from source to auxilary
		rec(n - 1, source, aux, dest, k);
	}
	else if (k ==  (1 << (n - 1)) )
	{
		// there is 1 move in moving 1 disc from source to destination
		cout << "moving disc " << n << " from " << source << " to " << dest << endl;
	}
	else if ( k > (1 << (n - 1))) {
		// there are 2^(n-1)-1 moves  moving n-1 discs from aux to destination
		rec(n - 1, aux, dest, source, k - (1 << (n - 1)));
	}
}
void solve() {
	int n;
	cin >> n;
	int k;
	cin >> k;
	rec(n, 1, 3, 2, k);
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
