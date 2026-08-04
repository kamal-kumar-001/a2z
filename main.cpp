#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    string frequencySort(string s) {
        unordered_map<char,int> count;
        for (int i = 0; i < s.size(); i++)
        {
            count[s[i]]++;
        }
        vector<pair<char,int>> vec(count.begin(),count.end());

        sort(vec.begin(), vec.end(), [](pair<char, int> &a, pair<char, int> &b){
            return a.second > b.second;
        });

        string ans = "";
        for (auto &p : vec)
        {
            ans += string(p.second, p.first);
        }
        return ans;
    }
    int maxDepth(string s) {
        int maxcount = 0;
        int localcount = 0;
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == '(')
            {
                localcount++;
                maxcount = max(localcount, maxcount);
            }else if (s[i] == ')')
            {
                localcount--;
            }            
        }
        return maxcount;
    }
    int romanToInt(string s) {
            unordered_map<char,int> roman={{'I',1},{'V',5},{'X',10},{'L',50},{'C',100},{'D',500},{'M',1000}};
            long num=0;
        for (int i = 0; i < s.length(); i++)
        {
            if (roman[s[i]]<roman[s[i+1]])
            {
            num += roman[s[i+1]] - roman[s[i]];
            i++;
            }else{
                num += roman[s[i]];
            }
            
        }
        return num;
    }
    int myAtoi(string s) {
        int i = 0, n = s.size();
        
        while (i < n && s[i] == ' ') i++;

        int sign = 1;
        if (i < n && (s[i] == '+' || s[i] == '-')) {
            if (s[i] == '-') sign = -1;
            i++;
        }

        long num = 0;

        while (i < n && isdigit(s[i])) {
            num = num * 10 + (s[i] - '0');

            if (num * sign > INT_MAX) return INT_MAX;
            if (num * sign < INT_MIN) return INT_MIN;

            i++;
        }

        return num * sign;
    }
    int atMostKDistinct(string s, int k){
        int left = 0, result = 0;

        unordered_map<char, int> freq;

        for (int i = 0; i < s.size(); i++)
        {
            freq[s[i]]++;
            while (freq.size()>k)
            {
                freq[s[left]]--;    
                if (freq[s[left]] == 0)
                {
                    freq.erase(s[left]);
                    left++;
                }
                
            }
            result += (i - left + 1);
        }
        return result;
    }
    int countSubstrings(string s, int k) {
        return atMostKDistinct(s, k) - atMostKDistinct(s, k - 1);
    }
    int expand(string &s, int left, int right) {
        while (left >= 0 && right < s.length() && s[left] == s[right]) {
            left--;
            right++;
        }

        // Length of the palindrome
        return right - left - 1;
    }

    string longestPalindrome(string s) {
        if (s.empty()) return "";

        int start = 0;
        int end = 0;

        for (int i = 0; i < s.length(); i++) {
            // Odd length palindrome
            int len1 = expand(s, i, i);

            // Even length palindrome
            int len2 = expand(s, i, i + 1);

            int maxLen = max(len1, len2);

            if (maxLen > end - start + 1) {
                start = i - (maxLen - 1) / 2;
                end = i + maxLen / 2;
            }
        }

        return s.substr(start, end - start + 1);
    }
    int beautySum(string s) {
      int n = s.length();
      int ans = 0;

      for(int i = 0; i < n; i++){
        vector<int> freq(26,0);

        for(int j = i; j<n; j++){
            freq[s[j] - 'a']++;
            int mx = 0;
            int mn = INT_MAX;

            for(int k = 0; k<26; k++){
                if(freq[k]>0){
                    mx = max(mx, freq[k]);
                    mn = min(mn, freq[k]);
                }
            }
            ans += (mx-mn);
        }
      }
      return ans;
    }
    string reverseWords(string s) {

        int i = 0, j = 0;
        int n = s.size();

        // Remove extra spaces in-place
        while (i < n) {

            while (i < n && s[i] == ' ')
                i++;

            while (i < n && s[i] != ' ')
                s[j++] = s[i++];

            while (i < n && s[i] == ' ')
                i++;

            if (i < n)
                s[j++] = ' ';
        }

        s.resize(j);

        // Reverse entire string
        reverse(s.begin(), s.end());

        // Reverse each word
        int start = 0;

        for (int end = 0; end <= s.size(); end++) {

            if (end == s.size() || s[end] == ' ') {

                reverse(s.begin() + start, s.begin() + end);

                start = end + 1;
            }
        }

        return s;
    }
};
int main()
{
    Solution sol;
    string s = " the  sky is  blue  ";
    cout << sol.reverseWords(s) << endl;
    return 0;
}
