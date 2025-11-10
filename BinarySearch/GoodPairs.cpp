#include<bits/stdc++.h>
using namespace std;
	long long n;
	long long arr[100100];
	long long brr[100100];
bool cmp(long long a, long long b){
	return a < b;
}
void solve(){
	cin>>n;
	for (long long i = 0; i < n; ++i)
	{
		cin>>arr[i];
	}
	for (long long i = 0; i < n; ++i)
	{
		cin>>brr[i];
	}
	vector<long long >  a(n,0);
	for(long long i=0;i<n;i++){
		a[i]=arr[i]-brr[i];
	}

	sort(a.begin(),a.end(),cmp);

	long long count=0;
	for(long long i=0;i<n;i++){
		if(a[i]<=0){
			auto it = lower_bound(a.begin(),a.end(),-a[i]+1LL);
			if(it!=a.end()){
				count+=n-(it-a.begin());
			}
		}
		else{
			count+=n-(i+1);
		}
	}

	cout<<count<<endl;


}
int main(){
	int t;cin>>t;
	while(t--){
		solve();
	}

	return 0;
}
