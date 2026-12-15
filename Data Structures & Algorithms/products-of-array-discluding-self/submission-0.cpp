class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n);
        vector<int> right(n);
        vector<int> ans;
        left[0] = 1;
        right[n-1] = 1;
        for(int i = 1;i<n;i++){
            left[i] = left[i-1]*nums[i-1];
            right[n-i-1] = right[n-i]*nums[n-i];
        }
        // 1 2 4 6
        // 1 1 2 8  
        // 48 24 6 1
        for(int i = 0;i<n;i++){
            ans.push_back(left[i]*right[i]);
        }

        return ans;
    }
};
