#include <bits/stdc++.h>
using namespace std;

void p1(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}
void p2(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}
void p3(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout<<j+1;
        }
        cout<<endl;
    }
}
void p4(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <=i; j++)
        {
            cout<<i+1;
        }
        cout<<endl;
    }
}
void p5(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = n; j > i; j--)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}
void p6(int n){
    for (int i = 0; i < n; i++)
    {
        int x = 1;
        for (int j = n; j > i; j--)
        {
            cout<<x++;
        }
        cout<<endl;
    }
}
void p7(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = n-1; j > i; j--)
        {
            cout<<"  ";
        }
        for (int k = 0; k < 2*i+1; k++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}
void p8(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout<<"  ";
        }
        for (int k = 2*(n-1)+1; k > 2*i ; k--)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}
void p9(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = n-1; j > i; j--)
        {
            cout<<"  ";
        }
        for (int k = 0; k < 2*i+1; k++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
     for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout<<"  ";
        }
        for (int k = 2*(n-1)+1; k > 2*i ; k--)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}
void p10(int n){
    for (int i = 0; i < n; i++)
    {
        for (int k = 0; k <= i; k++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
     for (int i = 0; i < n-1; i++)
    {
        for (int k = n-1; k > i ; k--)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}
void p11(int n){
    for (int i = 1; i <= n; i++)
    {
        for (int k = i; k >= 1; k--)
        {
            cout<<k%2;
        }
        cout<<endl;
    }
}
void p12(int n){
    for (int i = 1; i <= n; i++)
    {
        for (int k = 1; k <= i; k++)
        {
            cout<<k;
        }
        for (int k = 2*i; k < 2*n; k++)
        {
            cout<<" ";
        }
        int x = i;
        for (int k = 1; k <= i; k++)
        {
            cout<<x--;
            
        }
        cout<<endl;
    }
}
void p13(int n){
    int x = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int k = 1; k <= i; k++)
        {
            cout<<x++<<" ";
        }
        cout<<endl;
    }
}
void p14(int n){
    for (int i = 0; i < n; i++)
    {
        for (int k = 0; k <= i; k++)
        {
            cout<<char(65+k)<<" ";
        }
        cout<<endl;
    }
}
void p15(int n){
    for (int i = 0; i < n; i++)
    {
        int x = 0;
        for (int k = n; k > i; k--)
        {
            cout<<char(65+x++)<<" ";
        }
        cout<<endl;
    }
}
void p16(int n){
    for (int i = 0; i < n; i++)
    {
        for (int k = 0; k <= i; k++)
        {
            cout<<char(65+i)<<" ";
        }
        cout<<endl;
    }
}
void p17(int n){
    for (int i = 0; i < n; i++)
    {
        for (int k = n-1; k >= i; k--)
        {
            cout<<"  ";
        }
        for (int k = 0; k <= i; k++)
        {
            cout<<char(65+k)<<" ";
        }
        for (int k = i; k > 0; k--)
        {
            cout<<char(64+k)<<" ";
        }
        cout<<endl;
    }
}
void p18(int n){
    for (int i = n; i > 0; i--)
    {
        for (int k = i; k <= n; k++)
        {
            cout<<char(64+k)<<" ";
        }
        cout<<endl;
    }
}
void p19(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = n-1; j >= i; j--)
        {
            cout<<"* ";
        }
        for (int k = 0; k < 2*i; k++)
        {
            cout<<"  ";
        }
        for (int j = n-1; j >= i; j--)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
     for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout<<"* ";
        }
        for (int k = 2*(n-1); k > 2*i ; k--)
        {
            cout<<"  ";
        }
        for (int j = 0; j <= i; j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}
void p20(int n){
    for (int i = 1; i <= n; i++)
    {
        for (int k = 1; k <= i; k++)
        {
            cout<<"* ";
        }
        for (int k = 2*i; k < 2*n; k++)
        {
            cout<<"  ";
        }
        for (int k = 1; k <= i; k++)
        {
            cout<<"* ";
            
        }
        cout<<endl;
    }
    for (int i = 0; i < n-1; i++)
    {
        for (int k = n-1; k >i; k--)
        {
            cout<<"* ";
        }
        for (int k = 0; k <= 2*i+1; k++)
        {
            cout<<"  ";
        }
        for (int k = n-1; k > i; k--)
        {
            cout<<"* ";
            
        }
        cout<<endl;
    }
    
}
void p21(int n){
    for (int i = 1; i <= n; i++)
    {
        for (int k = 1; k <= n; k++)
        {
            if (k==1 || k==n || i==1 || i==n)
            {
                cout<<"* ";
            } else{
                cout<<"  ";
            }
        }
        cout<<endl;
    } 
}
void p22(int n){
         for (int i = 0; i < n; i++)
    {
        int x=n;
        for (int j = 0; j < i; j++)
        {
            cout<<x--<<" ";
        }
        for (int k = 2*(n-1)+1; k > 2*i ; k--)
        {
            cout<<n-i<<" ";
        }
        for (int l = i; l > 0; l--)
        {
            cout<<n-l+1<<" ";
        }
        
        cout<<endl;
    }
 
        for (int i = 1; i < n; i++)
    {
        int x = n;
        for (int j = n-1; j > i; j--)
        {
            cout<<x--<<" ";
        }
        for (int k = 0; k < 2*i+1; k++)
        {
            cout<<i+1<<" ";
        }
        for (int l = n-i-1; l > 0; l--)
        {
            cout<<n-l+1<<" ";
        }
        cout<<endl;
    }
}
void p22better(int n)
{
    int size = 2 * n - 1;

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            int minDist = min({i, j, size - 1 - i, size - 1 - j});
            cout << n - minDist << " ";
        }
        cout << endl;
    }
}

int main(){
    int n;
    cin>>n;
    p22(n);
    
    return 0;
}

         