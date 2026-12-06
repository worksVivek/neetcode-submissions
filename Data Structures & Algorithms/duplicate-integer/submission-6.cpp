class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
      unordered_set<int> seen;
      for(int n : nums){
        seen.insert(n);
      }
      if(seen.size()!=nums.size()) return true;
      else {return false;}
    }
};