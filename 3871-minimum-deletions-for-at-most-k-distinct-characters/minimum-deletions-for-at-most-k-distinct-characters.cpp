class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        vector<int> frequencies;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                frequencies.push_back(freq[i]);
            }
        }

        sort(frequencies.begin(), frequencies.end());

        int deletions = 0;

        while (frequencies.size() > k) {
            deletions += frequencies[0];
            frequencies.erase(frequencies.begin());
        }

        return deletions;

    }
};