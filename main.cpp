#include <bits/stdc++.h>
using namespace std;
class Solution{
public:
    void printarr(vector<int> arr){
        for (auto it: arr)
    {
        cout<<it<<" ";
    }
    }
    void BasicRecursion(int n){
        if (n==0)
        {
            return;
        }
        
        cout<<"Check"<<endl;
        BasicRecursion(n-1);
    }
    void P1toN(int n){
        if (n==0)
        {
            return;
        }
        P1toN(n-1);
        cout<<n<<" ";
    }
    void PNto1(int n){
        if (n==0)
        {
            return;
        }
        cout<<n<<" ";
        PNto1(n-1);
    }
    int Sum1toN(int n){
        if (n==0)
        {
            return 0;
        }
       return n + Sum1toN(n-1);
    }
    int Factorial(int n){
        if (n==0)
        {
            return 1;
        }
       return n * Factorial(n-1);
    }
    void ReverseAnArray(vector<int>& array, int low, int high){
        if (low>high)
        {
            printarr(array);
            return;
        }
        swap(array[low],array[high]);
        ReverseAnArray(array, low+1, high-1);
    }
    bool palindromeCheck(string s, int low, int high){

        if (low>=high)
        {
            return true;
        }
        if (s[low] == s[high])
        {
          return  palindromeCheck(s, low+1, high-1);
        }else{
            return false;
        }
    }
    void fib(int n, int a, int b){
        if (n < 0)
        {
            return;
        }
        cout<<a<<" ";
        fib(n-1, b, a+b);
        
    }
};
int main(){
    Solution sol;
    int n = 5;
    // cin>>n;
    // vector<int> array = {1,2,3,4,5};
    // string s = "ABCHHDCBA";
    // sol.BasicRecursion(n);
    // sol.P1toN(n);
    // sol.PNto1(n);
    // int result =  sol.Sum1toN(n);
    // int result =  sol.Factorial(n);
    // sol.ReverseAnArray(array,0,4);
    // if(sol.palindromeCheck(s, 0, s.length()-1)){
    //     cout<<"Yes"<<endl;
    // }else{
    //     cout<<"No"<<endl;
    // }
    sol.fib(n, 0, 1);
    
    return 0;
}

         