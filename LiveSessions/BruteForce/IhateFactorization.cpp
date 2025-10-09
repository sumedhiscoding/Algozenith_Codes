#include <bits/stdc++.h>
using namespace std;
long long power5(long long n) {
	return n * n * n * n * n;
}

int main() {
	long long X;
	cin >> X;

	for (long long a = -1000; a <= 1000; a++) {
		for (long long b = -1000; b <= 1000; b++) {
			long long lhs = (long long)power5(a) - (long long)power5(b);
			if (lhs == X) {
				cout << a << " " << b << "\n";
				return 0;
			}
		}
	}
	return 0;
}
