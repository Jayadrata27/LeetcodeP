class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {

        int rowSize=mat.size();
        int colSize=mat[0].size();
        int maxOnes=0,rowIndex=0;
        for(int i=0;i<rowSize;i++){
            int count=0;
            for(int j=0;j<colSize;j++){
                if(mat[i][j]==1){
                   count++;
                }
            }
            if(count>maxOnes){
                maxOnes=count;
                rowIndex=i;
            }
        }
        return {rowIndex,maxOnes};
    }
};