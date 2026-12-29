class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        vector<int>arr;
        while(!nums.empty()) {
            sort(nums.begin(),nums.end());
            int m1=nums[0];
            int m2 = nums[1];
            arr.push_back(m2);
            arr.push_back(m1);
            nums.erase(nums.begin(),nums.begin()+2);
        }

        return arr;
    }
};