class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
      sort(nums.begin(),nums.end());
      int i = 0;
      int j = 1;
 swap(nums[i],nums[j]);
      while (j!=nums.size()-1){
        i+=2;
        j+=2;
        swap(nums[i],nums[j]);
      }
      return nums;
    }
};