class Solution {
public:

    string encode(vector<string>& strs) {
        char c = 0;
        string s=""; 
        for(int i = 0;i<strs.size();i++){
            for(int j = 0;j<strs[i].size();j++){
                s+=to_string(strs[i][j]-c);
                s+=',';
            }
            s+='/';
        }
        return s;
    }
    vector<string> decode(string s) {
        vector<string> ans;
        int num = 0;
        string t="";
        for(int i = 0;i<s.size();i++){
            if(s[i] == ','){
                t+=char(num);
                num=0;
            }
            else if(s[i] == '/'){
                ans.push_back(t);
                t = "";
            }
            else {
                num = num*10 + (s[i]-'0');
            }
        }
        return ans;
    }
};
