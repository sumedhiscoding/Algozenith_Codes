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

struct Bag {
    vector<int> students;
    // in the vector we will store the rating for each studentid;
    // in first map we will keep each class students ratings
    map<int, multiset<int> > clssRatings;
    // in second map we will keep each class
    // student ids;
    map<int, multiset<int> > classStudents;
    map<int, int> classes;
    // studentId , classID;

    multiset<int> bests;


    Bag(int n) {
        students.assign(n + 200, 0);
    }

    void build() {
        for (auto &x : clssRatings) {
            if (!x.second.empty())
                bests.insert(*x.second.rbegin());  // max rating in each class
        }
    }

    void insert(int studentId, int studentRating, int classId) {
        students[studentId] = studentRating;
        clssRatings[classId].insert(studentRating);
        classStudents[classId].insert(
            studentId);
        classes[studentId] = classId;

    }
    void transfer(int studentId, int classDestId) {
        auto classId = classes[studentId];
        auto ratingforStudent = students[studentId];

        //remove the old best of source class
        if(!clssRatings[classId].empty()){
            auto oldBest=*clssRatings[classId].rbegin();
            bests.erase(bests.find(oldBest));
        }


        clssRatings[classId].erase(clssRatings[classId].find(ratingforStudent));
        classStudents[classId].erase(classStudents[classId].find(studentId));

        // insert the new best of source class
        if(!clssRatings[classId].empty()){
            auto newBest=*clssRatings[classId].rbegin();
            bests.insert(newBest);
        }

        // remove the old best of destination class
        if(!clssRatings[classDestId].empty()){
            int oldBest=*clssRatings[classDestId].rbegin();
            bests.erase(bests.find(oldBest));
        }


        classes[studentId] = classDestId;
        clssRatings[classDestId].insert(ratingforStudent);
        classStudents[classDestId].insert(
            studentId);

        // insert the new best of destination class
        if(!clssRatings[classDestId].empty()){
            bests.insert(*clssRatings[classDestId].rbegin());
        }

        print();
    }
    void print() {
        cout << *bests.begin() << endl;
    }

};
void solve() {
    int n, q; cin >> n >> q;
    Bag bg(n);
    for (int i = 1; i <= n; i++) {
        int l, r;
        cin >> l >> r;
        bg.insert(i, l, r);
    }

    bg.build();


    while (q--) {
        int l, r;
        cin >> l >> r;
        bg.transfer(l, r);
    }
}
int main() {
    fastio();
    int t;
    t = 1;
    // cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
