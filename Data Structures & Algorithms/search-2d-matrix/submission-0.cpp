class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=(m>0)?matrix[0].size():0;
        cout<<m<<n;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(target==matrix[i][j]){
                    return true;
                }
            }
        }
        
        return false;
    }
};
