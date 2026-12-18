class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n,0);
        vector<int> right(n,0);
        for(int i = 0; i < n; i++) {
            if(i == 0) {
                left[i] = nums[i];
            } else {
                left[i] = left[i-1] + nums[i];
            }

            int j = n - i - 1;
            if(j == n-1) {
                right[j] = nums[j];
            } else {
                right[j] = right[j+1] + nums[j];
            }
        }

        vector<int> ans;
        for(int i = 0; i < n; i++) {
            ans.push_back(abs(left[i]-right[i]));
        }
        return ans;
    }
};