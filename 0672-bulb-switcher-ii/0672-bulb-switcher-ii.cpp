
class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 3);

        set<int> states;

        for (int mask = 0; mask < 16; mask++) {
            int bits = __builtin_popcount(mask);

            if (bits > presses || (presses - bits) % 2 != 0) {
                continue;
            }

            int state = 0;

            for (int i = 0; i < n; i++) {
                int bulb = i + 1;
                bool flipped = false;

                if (mask & 1) flipped = !flipped;
                if ((mask & 2) && bulb % 2 == 0)
                    flipped = !flipped;
                if ((mask & 4) && bulb % 2 == 1)
                    flipped = !flipped;
                if ((mask & 8) && bulb % 3 == 1)
                    flipped = !flipped;

                int on = 1 ^ flipped;
                state |= (on << i);
            }

            states.insert(state);
        }

        return states.size();
    }
};
