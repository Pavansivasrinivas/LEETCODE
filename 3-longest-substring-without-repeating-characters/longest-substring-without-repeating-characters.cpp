class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0;
        int maxi = 0;
        unordered_set<char> ch;
        for(int right = 0; right < s.length(); right++) {
            while(ch.find(s[right]) != ch.end()) {
                ch.erase(s[left]);
                left++;
            }

            ch.insert(s[right]);
            int len = right - left + 1;
            maxi = max(maxi,len);
        }
        return maxi;
    }
};