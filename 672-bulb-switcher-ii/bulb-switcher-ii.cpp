class Solution {
public:
    int flipLights(int n, int presses) {
        
           n = min(n, 6);

        set<int> states;

        for (int mask = 0; mask < 16; mask++) {

            int count = __builtin_popcount(mask);

            if (count > presses || (presses - count) % 2 != 0)
                continue;

            int state = 0;

            for (int i = 0; i < n; i++) {
                int bulb = 1;

                // Button 1: Flip all bulbs
                if (mask & 1)
                    bulb ^= 1;

                // Button 2: Flip even-labelled bulbs
                if ((mask & 2) && (i + 1) % 2 == 0)
                    bulb ^= 1;

                // Button 3: Flip odd-labelled bulbs
                if ((mask & 4) && (i + 1) % 2 == 1)
                    bulb ^= 1;

                // Button 4: Flip bulbs at positions 1, 4, 7...
                if ((mask & 8) && i % 3 == 0)
                    bulb ^= 1;

                if (bulb)
                    state |= (1 << i);
            }

            states.insert(state);
        }

        return states.size();
    }
};