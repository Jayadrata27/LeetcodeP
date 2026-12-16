class Solution {
public:
    int longestPalindrome(string s) {
        int n=s.size();
        vector<int>freq(256,0);
        for(int i=0;i<n;i++){
            freq[s[i]]++;
        }
        int length=0;
        bool odd=0;
        for(int i=0;i<256;i++){
           if(freq[i]%2 && freq[i]!=0){
               length+=freq[i]-1;
               odd=1;
           }
           else{
             length+=freq[i];
           }
        }
        return length+odd;
    }
};