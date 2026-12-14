class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string,vector<string>> m;
        vector<vector<string>> ans;
        for(int i = 0;i<n;i++){
            string f(26,'0');
            for(int j = 0;j<strs[i].size();j++){
                f[strs[i][j]-'a']++;
            }
            m[f].push_back(strs[i]);
        }
        for(auto& [key, val]: m){
            ans.push_back(val);
        }
        return ans;
    }
};
