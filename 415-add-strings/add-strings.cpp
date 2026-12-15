class Solution {
public:
    string addStrings(string num1, string num2) {
        int firstEnd=num1.size()-1,lastEnd=num2.size()-1;
        string ans;
        int carry=0;
        while(firstEnd>=0 || lastEnd>=0 || carry!=0){
            int sum=carry;
            if(firstEnd>=0){
               sum+=num1[firstEnd]-'0';
               firstEnd--;
            }
            if(lastEnd>=0){
                sum+=num2[lastEnd]-'0';
                lastEnd--;
            }
            ans.push_back(sum%10+'0');
            carry=sum/10;  
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};