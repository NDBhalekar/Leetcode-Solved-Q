class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int a  = 0;
        int maxi = INT_MIN;
        for(int i=0;i<nums.size();i++){
            a+=nums[i];
            maxi = max(a,maxi);
            if(a<0)a=0;
        }
        return maxi;
    }
};