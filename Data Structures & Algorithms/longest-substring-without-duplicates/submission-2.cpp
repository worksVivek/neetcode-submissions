class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_map<char, int> freq;

        int left = 0;
        int windowLength = 0;

        for (int right = 0; right < s.length(); right++) {

            if (freq[s[right]] > 0) {
                while (freq[s[right]] > 0) {
                    freq[s[left]]--;
                    left++;
                }
            }

            freq[s[right]]++;

            windowLength = max(windowLength, right - left + 1);
        }

        return windowLength;
    }
};