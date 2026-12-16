class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        int longest = 0;
        unordered_set<int> s;
        for(int i = 0;i<n;i++){
            s.insert(nums[i]);
        }

        for(int i = 0;i<n;i++){
            if(!s.contains(nums[i]-1)) {
                int l = 1,num = nums[i];
                while(true){
                    if(s.contains(num+1)){
                        num++;
                        l++;
                    } else break;
                }
                longest = max(longest,l);
            }
        }

        return longest;
    }
};
