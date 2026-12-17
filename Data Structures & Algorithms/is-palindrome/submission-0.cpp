class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        string t = "";
        for(int i = 0;i<n;i++){
            if(('a'<=s[i] && s[i]<='z') || ('0'<=s[i] && s[i]<='9')) t+=s[i];
            else if ('A'<=s[i] && s[i]<='Z') t+=('a'+(s[i]-'A'));
        }
        int i = 0, j = t.size()-1;
        while(i<j){
            if(t[i] != t[j]) return false;
            i++;
            j--;
        }
        return true;
    }
};
