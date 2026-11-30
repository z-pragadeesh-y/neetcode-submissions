class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int left=0;
        int right=n-1;
        while(left<=right){
            int mid=left+(right-left)/2;
            if(target==nums[mid]){
                return mid;
            }
            else if(target>nums[mid]){
                left=1+mid;
            }
            else{
                right=mid-1;
            }

        }
        return -1;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int ans=0;
        int n=(m>0)?matrix[0].size():0;
        int row=0;
        for(int i=0;i<m-1;i++){
            if((matrix[i][n-1]<target)&&(target<=matrix[i+1][n-1])){
                row=i+1;
            }
        }
        
        
            ans= search(matrix[row],target);
        
        if(ans==-1){
            return false;
        }
        else{
            return true;
        }
        
    }
};
