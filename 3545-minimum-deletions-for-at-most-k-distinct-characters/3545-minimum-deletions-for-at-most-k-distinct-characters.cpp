class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        for (char c : s) {
            freq[c]++;
        }
        int deletions=0;
        int distinct_characters = freq.size();
        while (distinct_characters > k) {
            char min_char;
            int min_freq = INT_MAX;

            for (auto& pair : freq) {
                if (pair.second < min_freq) {
                    min_freq = pair.second;
                    min_char = pair.first;
                }
            }
            deletions += min_freq;
            freq.erase(min_char);
            distinct_characters--;
        }
        return deletions;
    }
};