#include <iostream>
#include <vector>
using namespace std;

bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int s = 0;
        int e = matrix[0].size()-1;
        int currm = 0;
        while(s<e){
            int mid= s + (e-s)/2;
            if(matrix[currm][e]==target){
                return true;
            } else if(matrix[currm][e]<target) {
                currm++;
            } else {
                if(matrix[currm][mid]==target){
                    return true;
                } else if (matrix[currm][mid]>target){
                    e=mid-1;
                } else {
                    s=mid+1;
                }
            }


        }
        return false;
    }

int main() {
    int target = 1;
    vector<vector<int>> mat = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};
    bool ans = searchMatrix(mat, target);
    cout<<ans<<" ";


}