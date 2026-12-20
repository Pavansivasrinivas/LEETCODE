class Solution {
public:
    int sr(vector<int>& nums, int target, int l, int r) {
        if(l>r) return -1;

        int mid = l+(r-l)/2;
        if(nums[mid]==target) {
            return mid;
        }

        if(nums[mid]>target) {
            return sr(nums,target,l,mid-1);
        }
    
        return sr(nums,target,mid+1,r);
    }
    int search(vector<int>& nums, int target) {
        int ans = sr(nums,target,0,nums.size()-1);
        return ans;
    }
};