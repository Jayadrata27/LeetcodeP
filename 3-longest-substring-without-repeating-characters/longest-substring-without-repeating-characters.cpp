class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int freq[256]={0};
        int start=0,end=0;
        int ans=0;
        while(end<n){
            while(freq[s[end]]){
                freq[s[start]]=0;
                start++;
            }
            freq[s[end]]=1;
            end++;

            ans=max(ans,end-start);
        }
        return ans;
    }
};