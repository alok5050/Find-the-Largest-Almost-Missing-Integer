class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        vector<int> count(51,0);
        int n = nums.size();

        for(int i = 0; i <= n - k; i++) {
            unordered_set<int> st;

            for(int j = i; i + k > j; j++) {
                st.insert(nums[j]);
            }
            for(int x : st) {
                count[x]++;
            }
        }
        int ans = -1;

        for(int x = 0; x <= 50; x++) {
            if(count[x] == 1)
                   ans = x;
        }
        return ans;
    }
};
