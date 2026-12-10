class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        int ans1=0;
        for(int i=0;i<n;i++){
            ans1=ans1^nums[i];
        }
        int ans2=0;
        for(int i=1;i<=n;i++){
            ans2=ans2^i;
        }
        int ans=ans1^ans2;
        return ans;
    }
};