class Solution {
public:
    int flipLights(int n, int m) {
        return m ? (2 + min(1, n-1) * min(m,2)
               + min(1,max(0, n - 2)) * min(2 * m - 1, 4)) : 1;
    }
};