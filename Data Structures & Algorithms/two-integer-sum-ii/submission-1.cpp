class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();

        int l=0;
        int r=n-1;
        vector<int> ans;

        while(l < r){
           int sum=nums[l]+nums[r];
            if(sum==target){
                ans.push_back(l+1);
                ans.push_back(r+1);
                break;
            }
            else if(sum < target){
                l++;
            }
            else{
                r--;
            }
        }
      return ans;
    }
};
