class Solution {
public:
    int countKConstraintSubstrings(string s, int k) {
        int ones = 0, zeros = 0;
        int left = 0, ans = 0;
        for (int right = 0; right < s.length(); right++) {
            if (s[right] == '0') {
                zeros++;
            } else {
                ones++;
            }
            while (zeros > k && ones > k) {
                if (s[left] == '0') {
                    zeros--;
                } else {
                    ones--;
                }
                left++;
            }
            ans += right - left + 1;
        }
        return ans;
    }
};