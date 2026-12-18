
class Solution {
public:
    using ll = long long;

    struct Line {
        ll m, b;

        ll get(ll x) const {
            return m * x + b;
        }
    };

    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m)
             >= (__int128)(c.b - b.b) * (a.m - b.m);
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {

        int n = nums.size();

        vector<ll> P(n + 1, 0), Q(n + 1, 0);

        for (int i = 0; i < n; i++) {
            P[i + 1] = P[i] + nums[i];
            Q[i + 1] = Q[i] + cost[i];
        }

        const ll INF = 4e18;

        vector<ll> prev(n + 1, INF);
        vector<ll> curr(n + 1, INF);

        prev[0] = 0;

        ll ans = INF;

        for (int j = 1; j <= n; j++) {

            fill(curr.begin(), curr.end(), INF);

            deque<Line> hull;

            for (int t = j; t <= n; t++) {

                int l = t - 1;

                if (prev[l] != INF) {

                    Line newLine = {
                        -Q[l],
                        prev[l]
                    };

                    while (hull.size() >= 2 &&
                           bad(hull[hull.size() - 2],
                               hull[hull.size() - 1],
                               newLine)) {
                        hull.pop_back();
                    }

                    hull.push_back(newLine);
                }

                ll x = P[t] + 1LL * k * j;

                while (hull.size() >= 2 &&
                       hull[1].get(x) <= hull[0].get(x)) {
                    hull.pop_front();
                }

                ll best = hull.front().get(x);

                curr[t] = x * Q[t] + best;
            }

            ans = min(ans, curr[n]);

            prev.swap(curr);
        }

        return ans;
    }
};
