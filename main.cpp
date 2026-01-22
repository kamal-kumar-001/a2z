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
    void largestele(vector<int> &arr, int n){
        int maxi = INT_MIN;
        for (int i = 0; i < n; i++)
        {
            if (maxi<arr[i])
            {
                maxi = arr[i];
            }
        }
        cout<<maxi<<endl;
    }
    void seclargestele(vector<int> &arr, int n){
        int maxi = INT_MIN, secmax= INT_MIN;
        for (int i = 0; i < n; i++)
        {
            if (maxi<arr[i])
            {
                secmax = maxi;
                maxi = arr[i];
            }else if (arr[i] > secmax && arr[i] != maxi)
            {
                secmax = arr[i];
            }
        }
        cout<<secmax<<endl;
    }
    void sorted(vector<int> &arr, int n){
        for (int i = 0; i < n-1; i++)
        {
            if (arr[i] > arr[i+1])
            {
                cout<<"NO"<<endl;
                return;
            }
        }
        cout<<"Yes"<<endl;
    }
    void removeduplicate(vector<int> &arr, int n){
        int j=0;
        for (int i = 1; i < n; i++)
        {
            if (arr[i] != arr[j])
            {
                j++;
                arr[j] = arr[i];
            }
        }
        for (int i = 0; i <= j; i++)
        {
            cout<<arr[i]<<" ";
        } 
    }
    void reverseanarr(vector<int> &arr, int st, int end){
        while (st< end)
        {
            swap(arr[st],arr[end]);
            st++;
            end--;
        }
    }
    void rotatebyk(vector<int> &arr, int n, int k){
        if(k == 0 || n == 0) return;
        k = k%n;
        reverseanarr(arr, 0,n-1);
        reverseanarr(arr, 0,k-1);
        reverseanarr(arr, k, n-1);
    }
    void move0s(vector<int> &arr, int n){
        if(n == 0) return;
        int k = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] != 0)
            {
                swap(arr[k], arr[i]);
                k++;
            }
        }
    }
    int ls(vector<int> &arr, int n, int k){
        for (int i = 0; i < n; i++)
        {
            if (arr[i] == k)
            {
                return i;
            }
        }
        return -1;
    }
    vector<int> uni(vector<int> &arr1, vector<int> &arr2){
        vector<int> array;
        int i=0, j=0;
        while(i<arr1.size() && j < arr2.size())
        {
            if (arr1[i] > arr2[j])
            {
                if (array.empty() || array.back() != arr2[j])
                    array.push_back(arr2[j]);
                j++;
            }else if (arr1[i]<arr2[j])
            {
                if (array.empty() || array.back() != arr1[i])
                    array.push_back(arr1[i]);
                i++;
            }else 
            {
                if (array.empty() || array.back() != arr1[i])
                    array.push_back(arr1[i]);
                i++;
                j++;
            }
        }
        while(i<arr1.size())
        {
            if (array.empty() || array.back() != arr1[i])
                array.push_back(arr1[i]);
            i++;
        }
        while(j<arr2.size())
        {
            if (array.empty() || array.back() != arr2[j])
                array.push_back(arr2[j]);
            j++;
        }
        return array;
    }
    int missingnum(vector<int> &arr, int n){
        int xorr = 0;
        for (int i = 0; i < n; i++)
        {
            xorr  ^= arr[i];
        }
        for (int i = 0; i <= n; i++)
        {
            xorr  ^= i;
        }
        return xorr;
    }
    int max1s(vector<int> &arr){
        int n = arr.size();
        int count =0, localcount=0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i]==1)
            {
                localcount++;
                count = max(localcount, count);
            }else{
                localcount = 0;
            }
        }
        return count;
    }
    int singleNumber(vector<int> &arr){
        int n = arr.size();
        int xorr = 0;
        for (int i = 0; i < n; i++)
        {
            xorr ^=arr[i];
        }
        return xorr;
    }
    int longestSubarrwithK(vector<int> &arr, int k){
        int n = arr.size();
        int maxlen = 0, sum = arr[0], x = 0, y = 0;
        while (y<n)
        {
            while (x<=y && sum > k)
            {
                sum -= arr[x++];
            }
            
            if (sum == k)
            {
                maxlen = max(y-x+1, maxlen);
            }
            y++;
            if (y<n)
            {
                sum+=arr[y];
            }   
        }
        
        return maxlen;
    }
    int longestSubarrwithKPnN(vector<int> &arr, int k){
        int n = arr.size();
        int maxlen = 0;
        int sum = 0;
        map<int, int> prifixsum;
        for (int i = 0; i < n; i++)
        {
            sum += arr[i];
            if (sum == k)
            {
                maxlen = max(maxlen, i + 1);
            }
            int rem = sum - k;
            if (prifixsum.find(sum) != prifixsum.end())
            {
                int len = i - prifixsum[rem];
                maxlen = max(maxlen, len);
            }
            if (prifixsum.find(sum) == prifixsum.end())
            {
                prifixsum[sum] = i;
            }
        }
        
        return maxlen;
    }

};
int main(){
    Solution sol;
    vector<int> array = {-1, 1, 1};
    int result = sol.longestSubarrwithKPnN(array, 1);
    // sol.print(result);
    cout<<result<<endl;
    return 0;
}

         