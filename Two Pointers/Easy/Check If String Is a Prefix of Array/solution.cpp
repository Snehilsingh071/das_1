class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();
        int j =0 , i = 0;

        while(i < n && j < m) {
            for(int k = 0;k < words[j].size(); k++) {
                if(i > n || s[i] != words[j][k]) {
                    return false;
                    }
                    i++;
                }
                j++;
            }
        return i == n;
    }
};