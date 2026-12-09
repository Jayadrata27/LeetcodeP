class Solution {
public:
   bool isAllocateBall(int minDist,vector<int>& position, int m){
     int count=1,ballPosition=position[0];
     for(int i=1;i<position.size();i++){
         if(position[i]-ballPosition>=minDist){
            count++;
            ballPosition=position[i];
         }
     }
     return count>=m;
   }
    int maxDistance(vector<int>& position, int m) {
        int n=position.size();
        sort(position.begin(),position.end());
        int start=1,end=position[n-1]-position[0],ans=INT_MIN;
        while(start<=end){
           int mid=start+(end-start)/2;
           if(isAllocateBall(mid,position,m)){
              ans=mid;
              start=mid+1;
           }
           else{
            end=mid-1;
           }
        }
        return ans;
    }
};