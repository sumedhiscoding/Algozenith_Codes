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

void totalAppeal(string s)
{
	//extending contribution or atomic contribution
	// ans : atomic contribution
	lli ans = 0;
	for (char ch = 'a' ; ch <= 'z'; ch++) {
		//we need to find all the subarrays containing character ch
		// which will be equal to all the count of all the subarrays  - count of subarrays not containing ch
		lli last = -1;
		lli n = s.length();
		// totalSubarrays = N+1 Choose 2 = n * n+1 / 2
		lli contri = ( n * (n + 1)) / 2;
		for (lli i = 0; i < n; i++) {
			// we go over the string and check if we get a char matching ch
			// from last till the index we found the character we calculate the no of subarrays that are possible and subtract from the total subarrays
			// then we put last as the current index and carry on doing so till we reach the end of the string
			if (s[i] == ch) {
				lli len = i - last - 1;
				// len+1 Choose 2 is the no of subarrays that doesnt contain ch
				if (len > 0) {
					lli temp = ((len + 1 ) * len ) / 2;
					contri -= temp;
				}
				last = i;
			}
		}
		// this is for the case when the __X__X___
		// no at the end we want to calculate the subarrays that doesnt contain X so we put take the portion from (last,n)
		// and check if the lenght is zero that is if the last is not at n-1 meaning the character is not present in the last index then we again will remove its contribution
		lli len = n - last - 1;
		if ( len > 0) {
			lli temp = ((len + 1) * len) / 2;
			contri -= temp;
		}
		ans += contri;
	}
	cout << ans << endl;
}
void solve() {
	int n;
	cin >> n;
	string s;
	cin >> s;
	// to find the total appeal of all its substrings
	totalAppeal(s);
}
signed main() {
	fastio();
	int t;
	// t = 1;
	cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}
