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
    void selectionsort(vector<int> &arr, int n){
        for (int i = 0; i < n-1; i++)
        {
            int mini = i;
            for (int j = i+1; j < n; j++)
            {
                if (arr[j]<arr[mini])
                {
                    mini = j;
                }
            }
            swap(arr[mini], arr[i]);
        }
    }
    void bubblesort(vector<int> &arr, int n){
        for (int i = 1; i < n; i++)
        {
            bool swapped = false;
            for (int j = 0; j < n-i; j++)
            {
                if (arr[j]>arr[j+1])
                {
                    swap(arr[j], arr[j+1]);
                    swapped = true;
                }
            }
            if (!swapped)
            {
                break;
            }
            
        }
    }
    void insertionsort(vector<int> &arr, int n){
        for (int i = 1; i < n; i++)
        {
            int key = arr[i], j = i-1;
            while (j>= 0 && arr[j] > key)
            {
                arr[j+1]=arr[j];
                j--;
            }
            arr[j+1] = key;
        }
    }
    void merge(vector<int> &arr, int low, int mid, int high){
        vector<int> temp;
        int left = low, right = mid+1;

        while (left<=mid && right<= high)
        {
            if (arr[left]<=arr[right])
            {
                temp.push_back(arr[left]);
                left++;
            } else{
                temp.push_back(arr[right]);
                right++;
            }
        }
        while (left<=mid)
        {
            temp.push_back(arr[left]);
            left++;
        }
        while (right<=high)
        {
            temp.push_back(arr[right]);
            right++;
        }
        for (int i = low; i <= high; i++)
        {
            arr[i] = temp[i-low];
        }
        
    }
    void mergesort(vector<int> &arr, int low, int high){
        if (low>= high)
        {
            return;
        }
        
        int mid = low + (high-low)/2;
        mergesort(arr, low, mid);
        mergesort(arr, mid+1, high);
        merge(arr, low, mid, high);
    }
    int partition(vector<int> &arr, int low, int high){
        int pivot = arr[high];
        int i = low - 1;
        for (int  j = low; j < high; j++)
        {
            if (arr[j]<=pivot)
            {
                i++;
                swap(arr[i], arr[j]);
            }
        }
        swap(arr[i+1], arr[high]);
        return i+1;
    }
    void quicksort(vector<int> &arr, int low, int high){
        if (low < high)
        {
            int pivotidx = partition(arr, low, high);
            quicksort(arr, low, pivotidx-1);
            quicksort(arr, pivotidx+1, high);
        }
        
    }
};
int main(){
    Solution sol;
    vector<int> array = {13,46,24,52,20,9};
    // sol.insertionsort(array, array.size());
    sol.quicksort(array, 0, array.size()-1);
    sol.print(array);
    return 0;
}

         