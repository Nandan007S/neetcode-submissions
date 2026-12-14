class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int,int> m;
        for(int i = 0;i<nums.size();i++){
            m[nums[i]]++;
        }
        vector<vector<int>> f(nums.size()+1);
        for(auto& [num,freq]:m){
            f[freq].push_back(num);
        }

        for(int i = nums.size();i>=0;i--){
            for(int j = 0;j<f[i].size();j++){
                ans.push_back(f[i][j]);
                if(ans.size() == k) return ans;
            }
        }
        return ans;
    }
};
