#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    string removeOuterParentheses(string s) {
        int count = 0;
        string ans = "";
        for (char c : s)
        {
            if (c == '(')
            {
                if (count>0)
                {
                    ans+=c;
                }
                count++;
            }else 
            {
                count--;
                if (count > 0){
                    ans+=c;
                }
            }
        }
        return ans;
    }
    string reverseWords(string s) {
        string ans = "";
        int i = s.length()-1;
        while (i>=0)
        {
            while (i>=0 && s[i] == ' ')
            {
                i--;
            }
            if(i<0) break;
            int end = i;
            while (i>=0 && s[i] != ' ')
            {
                i--;
            }
            string word = s.substr(i+1, end - i);
            if (!ans.empty()) {
                ans += " ";
            }
            ans+=word;
        }
        return ans;
    }
    string largestOddNumber(string s) {
        int end = -1;
        for (int i = s.length()-1; i>=0; i--)
        {
            if (s[i]%2 != 0)
            {
               end = i;
               break; 
            }
        }
        return s.substr(0, end+1);
    }
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        int minlen = INT_MAX;
        for (int i = 0; i < strs.size(); i++)
        {
            if(strs[i].length()<minlen){
                minlen = strs[i].length();
            }
        }
        int end = 0;
        string s = strs[0];
        while (minlen>end)
        {
            char ch = strs[0][end];
            for (int i = 0; i < strs.size(); i++)
            {
                if(ch != strs[i][end]){
                    return strs[0].substr(0, end);
                }
            }
            end++;
        }
        return s.substr(0, end);
    }
    bool isIsomorphic(string s, string t) {
        if (s.size() != t.size()) return false;

        unordered_map<char, char> mapST;
        unordered_map<char, char> mapTS;

        for (int i = 0; i < s.size(); i++) {
            char c1 = s[i];
            char c2 = t[i];

            if (mapST.count(c1)) {
                if (mapST[c1] != c2) return false;
            } else {
                mapST[c1] = c2;
            }

            if (mapTS.count(c2)) {
                if (mapTS[c2] != c1) return false;
            } else {
                mapTS[c2] = c1;
            }
        }

        return true;
    }
    bool rotateString(string s, string goal) {
        if (s.size() != goal.size()) return false;
        for (int i = 0; i < s.size(); i++)
        {
            if (s == goal)
            {
                return true;
            }else{
                char ch = s[0];
                s.erase(0,1);
                s.push_back(ch);
            }
        }
        return false;
    }
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;

        vector<int> count(26, 0);

        for (int i = 0; i < s.size(); i++) {
            count[s[i] - 'a']++;  
            count[t[i] - 'a']--;  
        }

        for (int i = 0; i < 26; i++) {
            if (count[i] != 0) return false;
        }

        return true;
    }
};
int main()
{
    Solution sol;
    string s = "egg", t = "add";
    cout << sol.isIsomorphic(s, t) << endl;
    return 0;
}
