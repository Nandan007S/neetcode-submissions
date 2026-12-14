class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int,int> f;
        for(int i = 0;i<s.size();i++){
            f[s[i]-'a']++;
        }
        for(int i = 0;i<t.size();i++) {
            f[t[i]-'a']--;
            if(f[t[i]-'a']<0) return false;
        }
        for(int i = 0;i<26;i++){
            if(f[i]) return false;
        }
        return true;
    }
};
