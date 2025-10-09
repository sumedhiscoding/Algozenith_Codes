#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll a, b, q;
vector<ll> s;
vector<ll> t;
vector<ll> x;

bool check(ll mid, ll start) {
	// temples and shrines are sorted

	// Find nearest temple and shrine on both sides
	auto itT = lower_bound(t.begin(), t.end(), start);
	auto itS = lower_bound(s.begin(), s.end(), start);

	// temples
	ll templeOnRight = (itT != t.end() ? *itT : LLONG_MAX);
	ll templeOnLeft = (itT != t.begin() ? * (prev(itT)) : LLONG_MIN);

	// shrines
	ll shrineOnRight = (itS != s.end() ? *itS : LLONG_MAX);
	ll shrineOnLeft = (itS != s.begin() ? * (prev(itS)) : LLONG_MIN);

	// check all 4 possible paths:
	// (temple left/right) × (shrine left/right)
	vector<pair<ll, ll>> paths = {
		{templeOnLeft, shrineOnLeft},
		{templeOnLeft, shrineOnRight},
		{templeOnRight, shrineOnLeft},
		{templeOnRight, shrineOnRight},
	};

	for (auto [temple, shrine] : paths) {
		if (temple == LLONG_MIN || shrine == LLONG_MIN) continue;
		if (temple == LLONG_MAX || shrine == LLONG_MAX) continue;

		// two ways to visit: temple → shrine, or shrine → temple
		ll dist1 = abs(start - temple) + abs(temple - shrine);
		ll dist2 = abs(start - shrine) + abs(shrine - temple);

		if (min(dist1, dist2) <= mid)
			return true;
	}

	return false;
}

void solve() {
	cin >> a >> b >> q;
	s.resize(a);
	t.resize(b);
	x.resize(q);

	for (ll i = 0; i < a; ++i)
		cin >> s[i];
	for (ll i = 0; i < b; ++i)
		cin >> t[i];
	for (ll i = 0; i < q; ++i)
		cin >> x[i];

	sort(s.begin(), s.end());
	sort(t.begin(), t.end());

	for (ll i = 0; i < q; i++) {
		ll lo = 0;
		ll hi = 1e11;
		ll ans = -1;

		while (lo <= hi) {
			ll mid = (lo + hi) / 2;

			if (check(mid, x[i])) {
				ans = mid;
				hi = mid - 1;
			} else {
				lo = mid + 1;
			}
		}

		cout << ans << "\n";
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	solve();
}
