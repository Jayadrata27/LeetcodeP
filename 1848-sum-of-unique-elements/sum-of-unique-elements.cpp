class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int n=nums.size();
        vector<int>count(101,0);
        for(int i=0;i<n;i++){
            count[nums[i]]++;
        }
        int ans=0;
        for(int i=1;i<=100;i++){
           if(count[i]==1){
              ans=ans+i;  
           }
        }
        return ans;
    }
};