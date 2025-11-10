#include <bits/stdc++.h>
using namespace std;

#define PI 3.1415926535897932384626
using lli = long long;
#define fastio() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

int n;
lli cnt;
int skipMat[10][10];
int visitedArr[10];
vector<int> ans;

bool canPlace(int level, int number) {
    // If already visited, cannot place again
    if (visitedArr[number]) return false;
    // If placing the first number, any number is allowed
    if (level == 0) return true;
    int from = ans[level - 1];
    int mid = skipMat[from][number];
    // If there is no number in-between, it's allowed
    if (mid == 0) return true;
    // If there is a mid number, it's allowed only if that mid was already visited
    return visitedArr[mid] != 0;
}

void rec(int level) {
    if (level == n) {
    	for(auto x: ans){
    		cout<<x<< " ";
    	}
    	cout<<endl;

        cnt++;
        return;
    }
    for (int i = 1; i <= 9; ++i) {
        if (canPlace(level, i)) {
            visitedArr[i] = 1;
            ans.push_back(i);
            rec(level + 1);
            ans.pop_back();
            visitedArr[i] = 0;
        }
    }
}

void initSkip() {
    // zero everything
    memset(skipMat, 0, sizeof(skipMat));
    // pairs that require a middle number
    skipMat[1][3] = skipMat[3][1] = 2;
    skipMat[1][7] = skipMat[7][1] = 4;
    skipMat[3][9] = skipMat[9][3] = 6;
    skipMat[7][9] = skipMat[9][7] = 8;
    skipMat[1][9] = skipMat[9][1] = 5;
    skipMat[3][7] = skipMat[7][3] = 5;
    skipMat[4][6] = skipMat[6][4] = 5;
    skipMat[2][8] = skipMat[8][2] = 5;
    // other pairs have skipMat[a][b] == 0 meaning freely connectable
}

void solve() {
    cin >> n;
    cnt = 0;
    ans.clear();
    memset(visitedArr, 0, sizeof(visitedArr));
    initSkip();
    rec(0);
    cout << cnt << '\n';
}

int main() {
    fastio();
    int t = 1;
    // If you want multiple test cases, uncomment next line:
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
