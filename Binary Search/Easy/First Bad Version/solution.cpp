// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int first = n;
        int start = 1;
        int end = n;
        while(start <= end) {
            int mid = start + (end - start) /2;
            if(isBadVersion(mid)) {
                first = mid;
                end = mid -1;
            }
            else {
                start= mid + 1;
            }
        }
        return first;
    }
};