#include<bits/stdc++.h>
using namespace std;
#define MOD  1000000007;
#define PI 3.1415926535897932384626
#define lli long long int
#define pb push_back
#define mp make_pair
#define F first
#define S second
#define ld long double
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
lli binpow(lli b,lli p,lli mod){lli ans=1;b%=mod;for(;p;p>>=1){if(p&1)ans=ans*b%mod;b=b*b%mod;}return ans;}

//----------------- //
struct data_dashboard{
	//mean
	int sum=0;
	double cnt=0;
	//variance
	int sumsq=0;

	//mode
	map<int,int> freq;
	multiset<pair<int,int>> freq_ord;
	//median
	multiset<int> low,high;
	void balance(){
		while(low.size()<high.size()){
			int x=*high.begin(); //smallest element on the high side
			high.erase(high.find(x));
			low.insert(x);
		}
		while(low.size()>high.size()+1){
			int x=*low.rbegin();
			low.erase(low.find(x));
			high.insert(x);
		}
	}

	void insert(int x){
		cnt++;
		sum+=x;
		sumsq+=x*x;

		// mode
		if(freq_ord.find(make_pair(freq[x],x)) != freq_ord.end()){
			freq_ord.erase(freq_ord.find(make_pair(freq[x],x)));
		}
		freq[x]++;
		freq_ord.insert(make_pair(freq[x],x));

		// median
		if(low.empty())low.insert(x);
		else if(x<=(*low.rbegin()))
		{
			low.insert(x);
		}
		else{
			high.insert(x);
		}
		balance();

	}
	void remove(int x){
		cnt--;
		sum-=x;
		sumsq-=x*x;
		// mode
		if(freq_ord.find(make_pair(freq[x],x)) != freq_ord.end()){
			freq_ord.erase(freq_ord.find(make_pair(freq[x],x)));
		}
		freq[x]--;
		if(freq[x]) freq_ord.insert(make_pair(freq[x],x));

		// high.count is o(n) linear function dont use it will give tle
		//median
		if(high.find(x)!=high.end()){
			high.erase(high.find(x));
		}
		else if(low.find(x)!=low.end()){
			low.erase(low.find(x));
		}
		balance();

	}

	double mean(){
		return (sum)/cnt;
	}
	double variance(){
		return sumsq/cnt - mean()*mean();
	}
	double mode(){
		auto it = freq_ord.rbegin()->second ;
		return it;
	}
	double median(){
		if((low.size()+high.size())%2){
			return *low.rbegin();
		}else{
			return (*low.rbegin() + (*high.begin()))/2.0;
		}

	}



};

void solve(){
	data_dashboard ddb;
	ddb.insert(1);
	ddb.insert(2);
	ddb.insert(4);
 	cout<<ddb.mean()<<endl;
 	cout<<ddb.median()<<endl;
 	cout<<ddb.variance()<<endl;
 	cout<<ddb.mode()<<endl;






}
int main(){
	fastio();
	int t;
	t=1;
	// cin>>t;
	while(t--){
		solve();
	}
	return 0;
}
