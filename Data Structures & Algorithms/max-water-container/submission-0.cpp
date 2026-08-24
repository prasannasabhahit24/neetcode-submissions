class Solution {
public:
    int maxArea(vector<int>& nums ) {
        int n=nums.size();

        int area=0;
        int maxi=*max_element(nums.begin(),nums.end());
        int l=0;
        int r=n-1;

        while(l < r){

            int h=min(nums[l],nums[r]);
            int w=r-l;

            area=max(area,h*w);
           if(nums[l] < nums[r]){
            l++;}
            else {
            r--;}
        } 

        return area;
    }
};
