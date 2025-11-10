#include <bits/stdc++.h>
using namespace std;

struct Data_Dashboard {
    multiset<int> low, high;

    void rebalance() {
        if (low.size() < high.size()) {
            low.insert(*high.begin());
            high.erase(high.begin());
        } else if (low.size() > high.size() + 1) {
            high.insert(*low.rbegin());
            low.erase(prev(low.end()));
        }
    }

    void insert(int x) {
        if (low.empty() || x <= *low.rbegin())
            low.insert(x);
        else
            high.insert(x);

        rebalance();
        printMedian();
    }

    void remove(int x) {
        if (low.empty() && high.empty()) {
            cout << "Wrong!" << endl;
            return;
        }

        bool removed = false;
        if (!low.empty() && x <= *low.rbegin()) {
            auto it = low.find(x);
            if (it != low.end()) {
                low.erase(it);
                removed = true;
            }
        } else {
            auto it = high.find(x);
            if (it != high.end()) {
                high.erase(it);
                removed = true;
            }
        }

        if (!removed) {
            cout << "Wrong!" << endl;
            return;
        }

        rebalance();

        if (low.empty() && high.empty()) {
            cout << "Wrong!" << endl;
            return;
        }

        printMedian();
    }

    long double getMedian() {
        if (low.empty()) return NAN;
        if (low.size() == high.size()) {
            // ✅ FIXED overflow-safe addition
            return ((long double)*low.rbegin() + (long double)*high.begin()) / 2.0;
        } else {
            return *low.rbegin();
        }
    }

    void printMedian() {
        if (low.empty()) {
            cout << "Wrong!" << endl;
            return;
        }

        long double med = getMedian();

        if (fabs(med - (int64_t)med) < 1e-9) {
            cout << (int64_t)med << endl;
            return;
        }

        stringstream ss;
        ss << fixed << setprecision(1) << med;
        string s = ss.str();
        // s.erase(s.find_last_not_of('0') + 1);
        // if (s.back() == '.') s.pop_back();

        cout << s << endl;
    }
};

void median(vector<char> s, vector<int> X) {
    Data_Dashboard ds;
    for (int i = 0; i < (int)s.size(); i++) {
        if (s[i] == 'a')
            ds.insert(X[i]);
        else if (s[i] == 'r')
            ds.remove(X[i]);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<char> s(N);
    vector<int> X(N);
    for (int i = 0; i < N; i++) {
        cin >> s[i] >> X[i];
    }

    median(s, X);
    return 0;
}
