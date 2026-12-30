class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(nums.begin(),nums.end());
       int x = nums[0];
       vector<int> ans;
       for(int i = 0; i < nums.size(); i++) {
            if(x != nums[i]) {
                ans.push_back(x);
                x++;
                if(i>0) {
                    i-=1;
                }
            }
            else {
                x++;
            }
       }

       return ans;
    }
};