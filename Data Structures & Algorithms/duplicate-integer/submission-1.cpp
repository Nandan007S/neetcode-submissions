class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
    //   sort(nums.begin(),nums.end());
    //   for(int i = 1;i<nums.size();i++){
    //     if(nums[i] == nums[i-1]) return true;
    //   }  
    //   return false;
    if(nums.size() == 0) return false;
    unordered_set<int> s;
    s.insert(nums[0]);
    for(int i=1;i<nums.size();i++){
        if(s.find(nums[i])!=s.end()) return true;
        s.insert(nums[i]);
    }
    return false;
    }
};