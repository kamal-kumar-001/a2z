#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int maxOne(vector<vector<int>> &matrix){
        int n = matrix.size(), m = matrix[0].size();
        int index = -1, maxcount = 0;
        for (int i = 0; i < n; i++)
        {
            int low = 0;
            int high = m-1;
            int firstOne = m;
            while (low <= high)
            {
                int mid = (low+high)/2;
                if (matrix[i][mid] == 1)
                {
                    firstOne = mid;
                    high = mid-1;
                }else{
                    low = mid+1;
                }
            }
            int count = m - firstOne;
            if (count > maxcount)
            {
                maxcount = count;
                index = i;
            }
        }
        return index;
    }
    int searchIn2D(vector<vector<int>> &matrix, int k){
        int n = matrix.size(), m = matrix[0].size();
        int low = 0;
        int high = n*m-1;
        while (low <= high)
        {
            int mid = (low+high)/2;
            int row = mid/m;
            int col = mid%m;
            if (matrix[row][col] == k)
            {
                return 1;
            } else if (matrix[row][col] < k)
            {
                low = mid+1;
            }else{
                high = mid-1;
            }
        }
        return -1;
    }
    int searchIn2DII(vector<vector<int>> &matrix, int k){
        int n = matrix.size(), m = matrix[0].size();
        int row = 0;
        int col = m-1;
        while (row < n && col >= 0)
        {
            if (matrix[row][col] == k)
            {
                return 1;
            } else if (matrix[row][col] < k)
            {
                row++;
            }else{
                col--;
            }
        }
        return -1;
    }
    int maxElement(vector<vector<int>>& arr, int col) {
          int n = arr.size();
          int max_val = INT_MIN;
          int index = -1;
  
          for (int i = 0; i < n; i++) {
              if (arr[i][col] > max_val) {
                  max_val = arr[i][col];
                  index = i;
              }
          }
          return index;
      }
    vector<int> findPeakGrid(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        int low = 0;
        int high = m-1;
        while (low<=high)
        {
            int mid = (low+high)/2;
            int row = maxElement(matrix, mid);
            int left = mid - 1 >= 0 ? matrix[row][mid - 1] : INT_MIN;
            int right = mid + 1 < m ? matrix[row][mid + 1] : INT_MIN;
            if (matrix[row][mid] > left && matrix[row][mid] > right) {
                  return {row, mid};
              } 
              else if (left > matrix[row][mid]) {
                  high = mid - 1;
              } 
              else {
                  low = mid + 1;
              }
        }
        return {-1, -1};
    }
    int countLessEqual(vector<int>& row, int mid) {
        return upper_bound(row.begin(), row.end(), mid) - row.begin();
    }
    int findMedian(vector<vector<int>> &matrix){
        int rows = matrix.size();
        int cols = matrix[0].size();

        int low = matrix[0][0];

        int high = matrix[0][cols - 1];
        for (int i = 1; i < rows; i++) {
            low = min(low, matrix[i][0]);
            high = max(high, matrix[i][cols - 1]);
        }
         while (low < high) {
            int mid = (low + high) / 2;

            int count = 0;
            for (int i = 0; i < rows; i++) {
                count += countLessEqual(matrix[i], mid);
            }

            if (count < (rows * cols + 1) / 2)
                low = mid + 1;
            else
                high = mid;
        }

        return low;
    }
};
int main()
{
    Solution sol;
    vector<vector<int>> matrix = {
        {1, 3, 5},
        {2, 6, 9},
        {3, 6, 9}
    };
    cout << sol.findMedian(matrix) << endl;
    return 0;
}
