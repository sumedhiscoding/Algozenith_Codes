#include<bits/stdc++.h>
using namespace std;
#define long long int lli

int n,k;
int arr[100100];
int pref[100100];
bool check(int mid){
	//  for each mid we will check if we can make mid length subarray with all ones
	// another thing is we dont need to make all subarrays with mid length 1s only one subarray is fine

	// to make mid length subarray with all 1s

	// total length - count of zeroes present == no of 1s present in the string

	// no of flips we can make is k;
	// so the no of zeroes in the mid length windows <= k if yes return true;
	// else  return false;
	for(int i=1;i<=n-mid+1;i++){
		if(mid-pref[i+mid-1] + pref[i-1]<=k){
			return true;
		}
	}

	return false;

}
void solve(){
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>arr[i];
	}
	for(int i=1;i<=n;i++){
		pref[i]=pref[i-1]+arr[i];
	}
	int lo=0;
	int hi=n;
	int ans=0;
	while(lo<=hi){
		int mid=(lo+hi)/2;
		if(check(mid)==1){
			ans=mid;
			lo=mid+1;
		}
		else{
			hi=mid-1;
		}
	}

	cout<<ans<<endl;

}

int main(){
	int t;
	cin>>t;
	while(t--){
		solve();
	}

	return 0;
}
