class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row=matrix.size();
        int col=matrix[0].size();

        int st=0;
        int en=row-1;
        while(st<=en){
            int mid=st+(en-st)/2;
            if(target==matrix[mid][col-1]){
                st=mid;
                break;
            }
            else if(target<matrix[mid][col-1]){
                en=mid-1;
            }
            else{
                st=mid+1;
            }
        }
        if(st>=row){
            return false;
        }
        int st_col=0;
        int en_col=col-1;
        while(st_col<=en_col){
            int mid=st_col+(en_col-st_col)/2;
            if(target==matrix[st][mid]){
                return true;
            }
            else if (target<matrix[st][mid]){
                en_col=mid-1;
            }
            else{
                st_col=mid+1;
            }
        }
        return false;
    }
};