#include <bits/stdc++.h>
using namespace std;
class Solution{
public:
    void frequency(vector<int> &arr){
        unordered_map<int,int> freq;
        for (auto it: arr)
        {
            freq[it]++;
        }
        for (auto it: freq)
        {
            cout<<it.first<<"  "<<it.second<<endl;
        }
    }
    void hlfrequency(vector<int> &arr){
        
        unordered_map<int,int> freq;
        for (auto it: arr)
        {
            freq[it]++;
        }
        int maxFreq = 0, minFreq = arr.size();
        int maxEle = 0, minEle = 0;
        for (auto it: freq)
        {
            if (maxFreq<it.second)
            {
                maxEle = it.first;
                maxFreq = it.second;
            }else if (minFreq>it.second)
            {
                minEle = it.first;
                minFreq = it.second;
            }
            
            
        }
        cout<<maxEle<<"  "<<minEle<<endl;
    }
};
int main(){
    Solution sol;
    vector<int> array = {2,2,3,4,4,2};
    // sol.frequency(array);
    sol.hlfrequency(array);
    
    return 0;
}

         