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
    int sqrtUsingBS(int n)
    {
        int low = 1, high = n / 2;
        int ans = 0;

        while (low <= high)
        {
            long long mid = low + (high - low) / 2;
            long long sq = mid * mid;

            if (sq == n)
                return mid;
            else if (sq < n)
            {
                ans = mid;
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
        return ans;
    }
    int nthRoot(int n, int x)
    {
        int low = 1, high = n / 2;
        int ans = 0;

        while (low <= high)
        {
            long long mid = low + (high - low) / 2;
            long long nth = pow(mid, x);

            if (nth == n)
                return mid;
            else if (nth < n)
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
        return -1;
    }
    int minEatingSpeed(vector<int> &arr, int h)
    {
        int low = 1;
        int high = *max_element(arr.begin(), arr.end());
        int ans = high;

        while (low <= high)
        {
            int mid = low + (high - low) / 2;

            long long hours = 0;
            for (int bananas : arr)
            {
                hours += (bananas + mid - 1) / mid; // ceil division
            }

            if (hours <= h)
            {
                ans = mid;
                high = mid - 1; // try smaller speed
            }
            else
            {
                low = mid + 1; // need more speed
            }
        }

        return ans;
    }
    int minDays(vector<int> &arr, int m, int k)
    {
        int n = arr.size();
        if (m * k > n)
            return -1;
        int low = *min_element(arr.begin(), arr.end());
        int high = *max_element(arr.begin(), arr.end());
        int result = high;

        while (low <= high)
        {
            int mid = low + (high - low) / 2;

            long long count = 0;
            int bouquets = 0;
            for (int bouquet : arr)
            {
                if (bouquet > mid)
                {
                    bouquets += count / k;
                    count = 0;
                }
                else
                {
                    count++;
                }
            }
            bouquets += count / k;
            if (bouquets >= m)
            {
                result = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }

        return result;
    }
    int smallestDivisor(vector<int> &arr, int threshold)
    {
        int n = arr.size();
        int low = 1;
        int high = *max_element(arr.begin(), arr.end());
        int result = high;

        while (low <= high)
        {
            int mid = low + (high - low) / 2;

            long long sum = 0;
            for (int num : arr)
            {
                sum += (num + mid - 1) / mid;
            }
            if (sum <= threshold)
            {
                result = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }

        return result;
    }
    int shipWithinDays(vector<int> &weights, int days)
    {
        int n = weights.size();
        int low = *max_element(weights.begin(), weights.end());
        long long high = low * ((n + days - 1) / days);
        int ans = high;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            int sum = 0;
            int numofD = 1;
            for (int it : weights)
            {
                if (sum + it > mid)
                {
                    numofD++;
                    sum = it;
                }
                else
                {
                    sum += it;
                }
            }
            if (numofD <= days)
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return ans;
    }
    int findKthPositive(vector<int> &arr, int k)
    {
        int low = 1;
        int high = arr.back() + k;
        int ans = high;

        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            int missing = mid - (upper_bound(arr.begin(), arr.end(), mid) - arr.begin());
            if (missing >= k)
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return ans;
    }
    bool canPlace(vector<int> &arr, int cows, int d){
        int count = 1;
        int lastPos = arr[0];

        for (int i = 0; i < arr.size(); i++)
        {
            if (arr[i] - lastPos >= d)
            {
                count++;
                lastPos = arr[i];
            }
            if (count >= cows)
            {
                return true;
            }
            
        }
        return false;
    }
    int aggressiveCows(vector<int> &arr, int cows)
    {
        sort(arr.begin(), arr.end());
        int low = 1;
        int high = arr.back()- arr.front();
        int ans = 0;

        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (canPlace(arr, cows, mid)) {
                ans = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        return ans;
    }
    int allocation(vector<int> &arr, int mid){
        int k = 1;
        int sum = 0;
        for (int i = 0; i < arr.size(); i++)
        {
            if (sum+arr[i] <= mid)
            {
                sum += arr[i];
            }
            else{
                k++;
                sum = arr[i];
            }
        }
        return k;
    }
    int bookAllocation(vector<int> &arr, int k)
    {
        if (k>arr.size())
        {
            return -1;
        }
        
        int low = *max_element(arr.begin(), arr.end());
        long long high = 0;
        for (int i = 0; i < arr.size(); i++)
        {
            high += arr[i];
        }

        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (allocation(arr, mid) > k) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        return low;
    }
    int splits(vector<int> &arr, int mid){
        int k = 1;
        int sum = 0;
        for (int i = 0; i < arr.size(); i++)
        {
            if (sum+arr[i] <= mid)
            {
                sum += arr[i];
            }
            else{
                k++;
                sum = arr[i];
            }
        }
        return k;
    }
    int painterPartition(vector<int> &arr, int k)
    {
        if (k>arr.size())
        {
            return -1;
        }
        int low = *max_element(arr.begin(), arr.end());
        long long high = 0;
        for (int i = 0; i < arr.size(); i++)
        {
            high += arr[i];
        }

        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (splits(arr, mid) > k) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        return low;
    }
    int stationPlacement(vector<int> &arr, long double dist){
        int count = 0;
        for (int i = 1; i < arr.size(); i++)
        {
            int numberInBetween = (arr[i] - arr[i - 1]) / dist;

            if ((arr[i] - arr[i - 1]) == (dist * numberInBetween)) {
                numberInBetween--;
            }
            count += numberInBetween;   
        }
        return count;
    }
    int gasStation(vector<int> &arr, int k)
    {
        long double low = 0, high = 0;
        for (int i = 0; i < arr.size()-1; i++)
        {
            high = max(high,(long double)(arr[i+1]-arr[i]));
        }

        while (high-low>1e-6)
        {
            long double mid = (low + high )/ 2.0;
            if (stationPlacement(arr, mid) > k) {
                low = mid;
            }
            else {
                high = mid;
            }
        }
        return high;
    }
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if(nums2.size()<nums1.size()) return findMedianSortedArrays(nums2, nums1);
        int n1 = nums1.size(), n2 = nums2.size();
        int low = 0, high = n1;
        while(low<=high){
            int cut1 = (low+high)/2;
            int cut2 = (n1+n2+1)/2 - cut1;

            int l1 = cut1 == 0 ? INT_MIN : nums1[cut1-1];
            int l2 = cut2 == 0 ? INT_MIN : nums2[cut2-1];

            int r1 = cut1 == n1 ? INT_MAX : nums1[cut1];
            int r2 = cut2 == n2 ? INT_MAX : nums2[cut2];

            if(l1<=r2 && l2<=r1){
                if((n1+n2)%2 == 0){
                    return (max(l1,l2)+min(r1,r2))/2.0;
                } else{
                    return max(l1,l2);
                }
            }else if(l1>r2){
                high = cut1 - 1;
            }else{
                low = cut1 + 1;
            }
        }
        return 0.0;
    }
    int kthElement(vector<int>& a, vector<int>& b, int k){
        int m = a.size();
        int n = b.size();

        if (m > n) {
            return kthElement(b, a, k); 
        }
        int left = k; 
        int low = max(0, k - n), high = min(k, m);
        while (low<=high)
        {
            int mid1 = (low + high)/2;
            int mid2 = left - mid1;
            int l1 = (mid1 > 0) ? a[mid1 - 1] : INT_MIN;
            int l2 = (mid2 > 0) ? b[mid2 - 1] : INT_MIN;
            int r1 = (mid1 < m) ? a[mid1] : INT_MAX;
            int r2 = (mid2 < n) ? b[mid2] : INT_MAX;

            if (l1<=r2 && l2<=r1)
            {
                return max(l1,l2);
            } else if(l1>r2){
                high = mid1 -1;
            } else{
                low = mid1 +1;
            }
            
        }
        return -1;
    }
};
int main()
{
    Solution sol;
    vector<int> a = {2, 3, 6, 7, 9};
    vector<int> b = {1, 4, 8, 10};
    cout << sol.kthElement(a, b, 5) << endl;
    return 0;
}
