// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int a= 1;
        int b = n;
        int mid = a + (b-a)/2;
        int ans = -1;
        while(b>=a){
            if(isBadVersion(mid) == false){
                a = mid+1;
            }
            else{
                ans = mid;
                b = mid - 1;
            }
            mid = a + (b-a)/2;
        }
        return mid;

    }
};