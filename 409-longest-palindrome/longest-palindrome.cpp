class Solution {
public:
    int longestPalindrome(string s) {
        int n=s.size();
        vector<int>freq(256,0);
        for(int i=0;i<n;i++){
            freq[s[i]]++;
        }
        int length=0;
        bool odd=false;
        for(int i=0;i<256;i++){
           if(freq[i]%2==1){
               length+=freq[i]-1;
               odd=true;
           }
           else{
             length+=freq[i];
           }
        }
        if(odd){
            length++;
        }
        return length;
    }
};