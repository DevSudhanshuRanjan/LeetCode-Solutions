class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        int cnt = 0, remove = 0;

        for (auto ch : s) {
            if (freq[ch - 'a'] == 0)
                cnt++;

            freq[ch - 'a']++;
        }

        sort(freq.begin(), freq.end());

        for (int f : freq) {
            if (cnt <= k) break;

            if (f > 0) {
                remove += f;
                cnt--;
            }
        }

        return remove;
    }
};