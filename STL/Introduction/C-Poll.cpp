#include<bits/stdc++.h>
using namespace std;


void solve(){
	int N;
    cin >> N;

    unordered_map<string, int> freq;  // count votes
    vector<string> all;
    all.reserve(N);

    for (int i = 0; i < N; ++i) {
        string s;
        cin >> s;
        freq[s]++;
    }

    int maxFreq = 0;
    for (auto &p : freq) {
        maxFreq = max(maxFreq, p.second);
    }

    vector<string> winners;
    for (auto &p : freq) {
        if (p.second == maxFreq)
            winners.push_back(p.first);
    }

    sort(winners.begin(), winners.end());  // lexicographical order

    for (auto &w : winners)
        cout << w << '\n';

}
int main(){
	solve();
	return 0;
}
