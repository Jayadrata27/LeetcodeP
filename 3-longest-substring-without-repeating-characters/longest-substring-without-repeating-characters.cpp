class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        bool count[256]={0};
        int start=0,end=0;
        int ans=0;
        while(end<n){
            while(count[s[end]]){
                 count[s[start]]=0;
                 start++;
            }  
            count[s[end]]=1;
            end++;
            ans=max(ans,end-start);
        }
       return ans;
    }
};