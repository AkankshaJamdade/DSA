class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> count(101, 0);

        for (int bulb : bulbs) {
            count[bulb] = 1 - count[bulb];
        }

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (count[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
        
    }
};