class Solution {
public:
    string sortSentence(string s) {
         int n=s.size();
         vector<string>position(10);
         string word=" ";
         for(int i=0;i<n;i++){
            if(s[i]>='1' && s[i]<='9'){
                int index=s[i]-'0';
                position[index]=word;
                word.clear();
            }
            else{
                word.push_back(s[i]);
            }
         }
         string ans;
         for(int i=1;i<=9;i++){
             ans+=position[i];
         }
         
        return ans.erase(0, 1);
         

    }
};