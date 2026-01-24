#include <bits/stdc++.h>
using namespace std;
class Solution{
public:
    void print(vector<int> arr){
        for (auto it: arr)
        {
            cout<<it<<" ";
        }
        cout<<endl;
    }
    void twosum(vector<int> &arr, int sum){
        unordered_map<int, int> map;
        int n = arr.size();
        for (int i = 0; i < n; i++)
        {

            int complement = arr[i];
            if (map.find(sum-complement) != map.end())
            {
                cout<<"YES"<<endl;
                return;
            }
            map[arr[i]] = i;
        }
        cout<<"NO"<<endl;
    }
    void sort0s1s2s(vector<int> &arr){
        int n = arr.size();
        int low = 0, mid = 0, high = n-1;
        while(mid<=high)
        {
            if (arr[mid]==0)
            {
                swap(arr[mid],arr[low]);
                low++;
                mid++;
            }else if (arr[mid] == 1)
            {
                mid++;
            }else{
                swap(arr[mid],arr[high]);
                high--;
            }
        }
    }
    void majorityElement(vector<int> &arr){
        int count = 0;
        int element;
        for (int i = 0; i < arr.size(); i++)
        {
            if (count == 0)
            {
                count = 1;
                element = arr[i];
            }else if (element == arr[i])
            {
                count++;
            }else{
                count--;
            }
        }
        cout<<element<<endl;
    }
    void kadanesalgo(vector<int> &arr){
        int maxsum = INT_MIN, sum = 0;
        for (int i = 0; i < arr.size(); i++)
        {
            sum += arr[i];
            if (sum < 0)
            {
                sum = 0; 
            }
            maxsum = max(sum, maxsum);
        }
        cout<<maxsum<<endl;
    }
    void kadanesalgoex(vector<int> &arr){
        int maxsum = INT_MIN, sum = 0;
        int st = 0;
        int ansst = 0, ansend = 0;
        for (int i = 0; i < arr.size(); i++)
        {
            if (sum == 0)
            {
                st = i;
            }
            sum += arr[i];
            if (sum > maxsum)
            {
                maxsum = sum;
                ansst = st;
                ansend  = i;
            }
            if (sum < 0)
            {
                sum = 0; 
            }
        }
        cout<<ansst<<"  "<<ansend<<endl;
    }
    void stockbns(vector<int> &arr) {
        int maxprofit = 0;
        int profit = 0;
        int lowest = INT_MAX;
        for (int k = 0; k < arr.size(); k++)
        {
            lowest = min(lowest, arr[k]);
            profit = arr[k] - lowest;
            maxprofit = max(profit, maxprofit);
        }
        cout<<maxprofit<<endl;
    }
    void rearrangeArray(vector<int>& arr){
        int n = 1, p = 0;
        vector<int> result(arr.size());
        for (int i = 0; i < arr.size(); i++)
        {
            if (arr[i]<0)
            {
                result[n] = arr[i];
                n+=2;
            }else{
                result[p] = arr[i];
                p+=2;
            }
        }
        print(result);
    }
    void nextPerm(vector<int>& arr){
        int n = arr.size();
        int idx = -1;
        for (int i = n-1; i > 0 ; i--)
        {
            if (arr[i]>arr[i-1])
            {
                idx = i-1;
                break;
            }   
        }
        if (idx == -1)
        {
            reverse(arr.begin(), arr.end());
            return;
        }
        
        for (int i = n-1; i > idx; i--)
        {
            if (arr[i]>arr[idx])
            {       
                swap(arr[idx], arr[i]);
                break;
            }
        }
        reverse(arr.begin()+idx+1,arr.end());
        print(arr);
    }
    void leader(vector<int>& arr){
        vector<int> result;
        int lead = INT_MIN;
        for (int i = arr.size()-1; i >= 0; i--)
        {
            if (arr[i]>lead)
            {
                result.push_back(arr[i]);
                lead = arr[i];
            }
        }
        reverse(result.begin(), result.end());
        print(result);
    }
    void longestConsecutive(vector<int>& arr) {
        unordered_set<int> s(arr.begin(), arr.end());
        int lcs = 0;
        for (int i = 0; i < arr.size(); i++)
        {
            if (s.find(arr[i]-1) == s.end())
            {
                int num = arr[i];
                int count = 0;
                while (s.find(num) != s.end())
                {
                    count++;
                    num++;
                }
                lcs = max(count,lcs);
            }
        }
        cout<<lcs<<endl;
    }
    void setZeroes(vector<vector<int>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return;
        int col0 = 1;
        int n = matrix.size(), m = matrix[0].size();
        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                if(matrix[i][j] == 0){
                    matrix[i][0] = 0;
                    if(j != 0){
                        matrix[0][j] = 0;
                    }else{
                        col0 = 0;
                    }
                }
            }
        }
        for(int i = n-1; i>0; i--){
            for(int j = m-1; j>0; j--){
                if(matrix[i][0] == 0 || matrix[0][j] == 0){
                    matrix[i][j] = 0;
                }
            }
        }
        if (matrix[0][0] == 0){
            for (int j = 0; j < m; j++)
            {
                matrix[0][j] = 0;
            }
        }
        if (col0 == 0){
            for (int i = 0; i < n; i++)
            {
                matrix[i][0] = 0;
            }
        }
        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                cout<<matrix[i][j]<<" ";
            }
            cout<<endl;
        }
    }
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for (int i = 0; i < n; i++)
        {
            for (int j = i+1; j < n; j++)
            {
                swap(matrix[i][j], matrix[j][i]);
            }
        }
        for (int i = 0; i < n; i++)
        {
            reverse(matrix[i].begin(),matrix[i].end());
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cout<<matrix[i][j]<<" ";
            }
            cout<<endl;
        }
    }
    void spiral(vector<vector<int>>& matrix){
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> result;
        int top = 0;
        int bottom = n-1;
        int left = 0;
        int right = m-1;

        while (top<= bottom && left<=right)
        {
            for (int i = left; i <= right; i++)
            {
                result.push_back(matrix[top][i]);
            }
            top++;
            for (int i = top; i <= bottom; i++)
            {
                result.push_back(matrix[i][right]);
            }
            right--;
            if (top<=bottom)
            {
                for (int i = right; i >= left; i--)
                {
                    result.push_back(matrix[bottom][i]);
                }
                bottom--;
            }
            if (left<=right)
            {
                for (int i = bottom; i >= top; i--)
                {
                    result.push_back(matrix[i][left]);
                }
                left++;
            }  
        }
        print(result);
    }
    void subarrsum(vector<int> &arr, int k){
        int n = arr.size();
        unordered_map<int, int> prefixsumcount;
        int prefixsum = 0;
        int count = 0;
        prefixsumcount[0] = 1;
        for (int i = 0; i < n; i++)
        {
            prefixsum += arr[i];
            int remove = prefixsum - k;
            if (prefixsumcount.find(remove) != prefixsumcount.end())
            {
                count += prefixsumcount[remove];
            }
            prefixsumcount[prefixsum]++;
        }
        cout<<count<<endl;
    }
};
int main(){
    Solution sol;
    vector<int> array = {3, 1, 2, 4};
    // vector<vector<int>> matrix = {
    //     {1, 2, 3},
    //     {4, 5, 6},
    //     {7, 8, 9}};
    sol.subarrsum(array, 6);
    // sol.print(array);
    // cout<<result<<endl;
    return 0;
}

         