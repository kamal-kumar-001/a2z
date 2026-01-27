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
    void BS(vector<int> &arr, int target)
    {
        int low = 0, high = arr.size() - 1;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (arr[mid] == target)
            {
                cout << mid << endl;
                return;
            }
            if (arr[mid] > target)
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        cout << "Not Found" << endl;
    }
    void lowerBound(vector<int> &arr, int target)
    {
        int low = 0, high = arr.size() - 1;
        int ans = arr.size();
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (arr[mid] >= target)
            {
                high = mid - 1;
                ans = mid;
            }
            else
            {
                low = mid + 1;
            }
        }
        cout << ans << endl;
    }
    void upperBound(vector<int> &arr, int target)
    {
        int low = 0, high = arr.size() - 1;
        int ans = arr.size();
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (arr[mid] > target)
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        cout << ans << endl;
    }
    void searchInsert(vector<int> &arr, int target)
    {
        int low = 0, high = arr.size() - 1;
        int ans = arr.size();
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (arr[mid] == target)
            {
                cout << mid << endl;
                return;
            }
            else if (arr[mid] > target)
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        cout << ans << endl;
    }
    void FnC(vector<int> &arr, int target)
    {
        int low = 0, high = arr.size() - 1;
        int floor = -1, ceil = -1;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (arr[mid] == target)
            {
                cout << arr[mid] << "  " << arr[mid] << endl;
                return;
            }
            else if (arr[mid] > target)
            {
                ceil = arr[mid];
                high = mid - 1;
            }
            else
            {
                floor = arr[mid];
                low = mid + 1;
            }
        }
        cout << floor << "  " << ceil << endl;
    }
    int firstOccurence(vector<int> &arr, int target)
    {
        int low = 0, high = arr.size() - 1;
        int ans = -1;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (arr[mid] == target)
            {
                ans = mid;
                high = mid - 1;
            }
            else if (arr[mid] > target)
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return ans;
    }
    int lastOccurence(vector<int> &arr, int target)
    {
        int low = 0, high = arr.size() - 1;
        int ans = -1;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (arr[mid] == target)
            {
                ans = mid;
                low = mid + 1;
            }
            else if (arr[mid] > target)
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return ans;
    }
    void searchRange(vector<int> &arr, int target)
    {
        cout << firstOccurence(arr, target) << "  " << lastOccurence(arr, target) << endl;
    }
    void numOfOccurence(vector<int> &arr, int target)
    {
        cout << lastOccurence(arr, target) - firstOccurence(arr, target) + 1 << endl;
    }
    void searchInRotated(vector<int> &arr, int target)
    {
        int low = 0, high = arr.size() - 1;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (arr[mid] == target)
            {
                cout << mid << endl;
                return;
            }
            else if (arr[low] <= arr[mid])
            {
                if (arr[low] <= target && target < arr[mid])
                {
                    high = mid - 1;
                }
                else
                {
                    low = mid + 1;
                }
            }
            else
            {
                if (arr[mid] < target && target <= arr[high])
                {
                    low = mid + 1;
                }
                else
                {
                    high = mid - 1;
                }
            }
        }
        cout << "NOT FOUND" << endl;
    }
    void searchInRotatedII(vector<int> &arr, int target)
    {
        int low = 0, high = arr.size() - 1;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (arr[mid] == target)
            {
                cout << mid << endl;
                return;
            }
            else if (arr[low] == arr[mid] && arr[mid] == arr[high])
            {
                high = high - 1;
                low = low + 1;
            }
            else if (arr[low] <= arr[mid])
            {
                if (arr[low] <= target && target < arr[mid])
                {
                    high = mid - 1;
                }
                else
                {
                    low = mid + 1;
                }
            }
            else
            {
                if (arr[mid] < target && target <= arr[high])
                {
                    low = mid + 1;
                }
                else
                {
                    high = mid - 1;
                }
            }
        }
        cout << "NOT FOUND" << endl;
    }
    void findMin(vector<int> &arr)
    {
        int low = 0, high = arr.size() - 1;

        while (low < high)
        {
            int mid = low + (high - low) / 2;

            if (arr[mid] > arr[high])
            {
                low = mid + 1;
            }
            else
            {
                high = mid;
            }
        }
        cout << arr[low] << endl;
    }
    void findRotations(vector<int> &arr)
    {
        int low = 0, high = arr.size() - 1;

        while (low < high)
        {
            int mid = low + (high - low) / 2;

            if (arr[mid] > arr[high])
            {
                low = mid + 1;
            }
            else
            {
                high = mid;
            }
        }
        cout << low << endl;
    }
    void singleNonDuplicate(vector<int> &arr)
    {
        int low = 0, high = arr.size() - 1;

        while (low < high)
        {
            int mid = low + (high - low) / 2;

            if (mid % 2 == 1)
                mid--;

            if (arr[mid] == arr[mid + 1])
            {
                low = mid + 2;
            }
            else
            {
                high = mid;
            }
        }
        cout<<arr[low];
    }
    void peakElement(vector<int> &arr)
    {
        int low = 0, high = arr.size() - 1;

        while (low < high)
        {   
            int mid = low + (high - low) / 2;
            if (arr[mid]> arr[mid+1])
            {
                high = mid;
            }
            else
            {
                low = mid + 1;
            }
        }
        cout << low << endl;
    }
};
int main()
{
    Solution sol;
    vector<int> array = {1,2,1,3,5,6,4};
    sol.peakElement(array);
    return 0;
}
