#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    void print(vector<int> arr)
    {
        for (auto it : arr)
        {
            cout << it << " ";
        }
        cout << endl;
    }
    void pascal(int n)
    {
        vector<vector<int>> result(n);
        for (int i = 0; i < n; i++)
        {
            result[i].push_back(1);
            for (int j = 1; j < i; j++)
            {
                result[i].push_back(result[i - 1][j - 1] + result[i - 1][j]);
            }
            if (i > 0)
            {
                result[i].push_back(1);
            }
        }
        for (auto it : result)
        {
            print(it);
        }
    }
    void majorityElement(vector<int> &arr)
    {
        int n = arr.size();
        int cnt1 = 0, cnt2 = 0;
        int ele1 = 0, ele2 = 0;

        // 1st pass: find candidates
        for (int i = 0; i < n; i++)
        {
            if (arr[i] == ele1)
            {
                cnt1++;
            }
            else if (arr[i] == ele2)
            {
                cnt2++;
            }
            else if (cnt1 == 0)
            {
                ele1 = arr[i];
                cnt1 = 1;
            }
            else if (cnt2 == 0)
            {
                ele2 = arr[i];
                cnt2 = 1;
            }
            else
            {
                cnt1--;
                cnt2--;
            }
        }

        // 2nd pass: verify
        cnt1 = cnt2 = 0;
        for (int x : arr)
        {
            if (x == ele1)
                cnt1++;
            else if (x == ele2)
                cnt2++;
        }

        vector<int> result;
        if (cnt1 > n / 3)
            result.push_back(ele1);
        if (cnt2 > n / 3)
            result.push_back(ele2);

        print(result);
    }
    void threeSum(vector<int> &arr)
    {
        int n = arr.size();
        sort(arr.begin(), arr.end());
        vector<vector<int>> result;
        for (int i = 0; i < n; i++)
        {
            if (i > 0 && arr[i] == arr[i - 1])
                continue;
            int left = i + 1, right = n - 1;
            while (left < right)
            {
                int sum = arr[i] + arr[left] + arr[right];

                if (sum == 0)
                {
                    result.push_back({arr[i], arr[left], arr[right]});
                    left++;
                    right--;
                    while (left < right && arr[left] == arr[left - 1])
                        left++;
                    while (left < right && arr[right] == arr[right + 1])
                        right--;
                }
                else if (sum < 0)
                    left++;
                else
                    right--;
            }
        }

        for (auto it : result)
        {
            print(it);
        }
    }
    void fourSum(vector<int> &arr, int target)
    {
        int n = arr.size();
        sort(arr.begin(), arr.end());
        set<vector<int>> result;
        for (int i = 0; i < n; i++)
        {
            if (i > 0 && arr[i] == arr[i - 1])
                continue;
            for (int j = i + 1; j < n; j++)
            {
                if (j > i + 1 && arr[j] == arr[j - 1])
                    continue;
                int k = j + 1;
                int l = n - 1;
                while (k < l)
                {
                    int sum = arr[i];
                    sum += arr[j];
                    sum += arr[k];
                    sum += arr[l];
                    if (sum == target)
                    {
                        vector<int> temp = {arr[i], arr[j], arr[k], arr[l]};
                        result.insert(temp);
                        k++;
                        l--;
                        while (k < l && arr[k] == arr[k - 1])
                            k++;
                        while (k < l && arr[l] == arr[l + 1])
                            l--;
                    }
                    else if (sum < target)
                        k++;
                    else
                        l--;
                }
            }
            for (auto it : result)
            {
                print(it);
            }
        }
    }
    void largestsubarr(vector<int> &arr)
    {
        int n = arr.size();
        unordered_map<int, int> hash;
        int sum = 0;
        int maxi = 0;
        for (int i = 0; i < n; i++)
        {
            sum += arr[i];
            if (sum == 0)
            {
                maxi = i + 1;
            }
            if (hash.find(sum) != hash.end())
            {
                maxi = max(maxi, i - hash[sum]);
            }
            else
            {
                hash[sum] = i;
            }
        }
        cout << maxi << endl;
    }
    void xork(vector<int> &arr, int k)
    {
        int n = arr.size();
        unordered_map<int, int> hash;
        int count = 0;
        int xr = 0;
        hash[0] = 1;
        for (int i = 0; i < n; i++)
        {
            xr ^= arr[i];
            int x = xr ^ k;
            if (hash.find(x) != hash.end())
            {
                count += hash[x];
            }
            hash[xr]++;
        }

        cout << count << endl;
    }
    void mergeIntervals(vector<vector<int>> &arr)
    {
        int n = arr.size();
        sort(arr.begin(), arr.end());
        vector<vector<int>> ans;
        for (int i = 0; i < n; i++)
        {
            if (ans.empty() || arr[i][0] > ans.back()[1])
            {
                ans.push_back(arr[i]);
            }else{
                ans.back()[1] = max(ans.back()[1], arr[i][1]);
            }
        }
        for(auto it: ans){
            print(it);
        }
    }
    void merge(vector<int> &arr1, int m, vector<int> &arr2, int n)
    {
        int idx = m + n - 1, i = m - 1, j = n - 1;
        while (i >= 0 && j >= 0)
        {
            if (arr1[i] >= arr2[j])
            {
                arr1[idx--] = arr1[i--];
            }
            else
            {
                arr1[idx--] = arr2[j--];
            }
        }
        while (j >= 0)
        {
            arr1[idx--] = arr2[j--];
        }
        print(arr1);
    }
    void missingNum(vector<int> &arr)
    {
        int n = arr.size();
        long long sn = (n * (n + 1)) / 2, s2n = (n * (n + 1) * (2 * n + 1)) / 6;
        int s = 0, s2 = 0;
        for (int i = 0; i < n; i++)
        {
            s += arr[i];
            s2 += arr[i] * arr[i];
        }
        int val1 = s - sn;
        int val2 = s2 - s2n;
        val2 = val2 / val1;
        int x = (val1 + val2) / 2;
        int y = x - val1;
        cout << x << " " << y << endl;
    }
    int merger(vector<int> &arr, int low, int mid, int high)
    {
        vector<int> temp;

        int left = low;
        int right = mid + 1;
        int count = 0;

        while (left <= mid && right <= high)
        {
            if (arr[left] <= arr[right])
            {
                temp.push_back(arr[left]);
                left++;
            }
            else
            {
                temp.push_back(arr[right]);
                count += (mid - left + 1);
                right++;
            }
        }
        while (left <= mid)
        {
            temp.push_back(arr[left]);
            left++;
        }
        while (right <= high)
        {
            temp.push_back(arr[right]);
            right++;
        }
        for (int i = low; i <= high; i++)
        {
            arr[i] = temp[i - low];
        }
        return count;
    }
    int inversions(vector<int> &arr, int low, int high)
    {
        int count = 0;
        if (low >= high)
        {
            return count;
        }

        int mid = (low + high) / 2;
        count += inversions(arr, low, mid);
        count += inversions(arr, mid + 1, high);
        count += merger(arr, low, mid, high);
        return count;
    }
    void mergeforRP(vector<int> &arr, int low, int mid, int high)
    {
        vector<int> temp;

        int left = low;
        int right = mid + 1;

        while (left <= mid && right <= high)
        {
            if (arr[left] <= arr[right])
            {
                temp.push_back(arr[left]);
                left++;
            }
            else
            {
                temp.push_back(arr[right]);
                right++;
            }
        }
        while (left <= mid)
        {
            temp.push_back(arr[left]);
            left++;
        }
        while (right <= high)
        {
            temp.push_back(arr[right]);
            right++;
        }
        for (int i = low; i <= high; i++)
        {
            arr[i] = temp[i - low];
        }
    }
    int countPairs(vector<int>& arr, int low, int mid, int high) {
        int right = mid + 1;
        int count = 0;
        for (int i = low; i <= mid; i++) {
            while (right <= high && arr[i] > 2LL * arr[right])
                right++;
            count += (right - (mid + 1));
        }
        return count;
    }
    int mergesort(vector<int>& arr, int low, int high) {
        int count = 0;
        if (low >= high) {
            return count;
        }
        int mid = (low + high) / 2;
        count += mergesort(arr, low, mid);
        count += mergesort(arr, mid + 1, high);
        count += countPairs(arr, low, mid, high);
        mergeforRP(arr, low, mid, high);
        return count;
    }
    int reversePairs(vector<int>& arr) {
        int n = arr.size();
        int count = mergesort(arr, 0, n - 1);
        cout<<count<<endl;
    }
    void maxProduct(vector<int> &arr)
    {
        int n = arr.size();
        int maxp = arr[0];
        int currMax = arr[0];
        int currMin = arr[0];
        for (int i = 1; i < n; i++)
        {
            if (arr[i] < 0)
                swap(currMax, currMin);

            currMax = max(arr[i], currMax * arr[i]);
            currMin = min(arr[i], currMin * arr[i]);

            maxp = max(maxp, currMax);
        }
        cout << maxp << endl;
    }
};
int main()
{
    Solution sol;
    vector<int> array = {1,3,2,3,1};
    sol.reversePairs(array);
    return 0;
}
