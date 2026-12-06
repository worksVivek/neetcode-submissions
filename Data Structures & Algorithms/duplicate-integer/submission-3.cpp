class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
       int i = 0 ; 
       sort(nums.begin(),nums.end());
       for(int j =1 ; j<nums.size() ; j++){
        if(nums[j]==nums[i]) return true;
        i++;
       }
    return false;
    }
};