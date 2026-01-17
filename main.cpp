#include <bits/stdc++.h>
using namespace std;
void countdigi(int n){
    int x = log10(n) + 1;
    cout<<x<<endl;
}
void reversedigi(int n){
    int digi = 0, ans = 0;
    while(n>0)
    {
        digi = n%10;
        ans = ans*10 + digi;
        n /= 10;
    }
    cout<<ans<<endl;
}
void Palindrome(int n){
    // Did not work for number starting from 0 eg: 00100;
    int x = n, revnum = 0, digi = 0;
    while (x>0)
    {
        digi = x%10;
        revnum = revnum*10 + digi;
        x/=10;
    }
    if(revnum == n){
        cout<<"Yes"<<endl;
    }else{
        cout<<"No"<<endl;
    } 
}
void gcd(int a, int b){
    while (a != 0 && b != 0)
    {
        if (a>b)
        {
            a = a%b;
        }else{
            b = b%a;
        }
    }
    cout<<max(a,b)<<endl;
}
void ArmstrongNum(int n){
    int m = n, result = 0;
    int x = log10(n)+1;
    while(m>0){
        int digi = m%10;
        result += pow(digi , x);
        m /= 10;
    }
    if (result == n)
    {
        cout<<"Yes"<<endl;
    }else{
        cout<<"No"<<endl;
    }
    
}
void printdivisors(int n){
    vector<int> result;
    for (int i = 1; i <= sqrt(n); i++)
    {
        if (n%i == 0)
        {
            result.push_back(i);
            if (i != n/i)
            {
               result.push_back(n/i);
            }
        }
        
    }
    // sort(result.begin(), result.end());
    for (auto it: result)
    {
        cout<<it<<" ";
    }
    cout<<endl;
}
void checkprime(int n){
    for (int i = 2; i*i <= n; i++)
    {
        if (n%i == 0)
        {
            cout<<"No"<<endl;
            return;
        }   
    }
    cout<<"Yes"<<endl;
}
int main(){
    // int n,m;
    // cin>>n>>m;
    int n;
    cin>>n;
    checkprime(n);
    
    return 0;
}

         