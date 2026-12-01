class Solution {
public:
    int nthUglyNumber(int n) {
        vector<long long> ugly(n);
        ugly[0] = 1;
        int i2 = 0, i3 = 0, i5 = 0;

        for (int k = 1; k < n; k++) {
            long long next = min({ugly[i2] * 2, ugly[i3] * 3, ugly[i5] * 5});
            ugly[k] = next;
            if (next == ugly[i2] * 2) i2++;
            if (next == ugly[i3] * 3) i3++;
            if (next == ugly[i5] * 5) i5++;   // separate ifs handle duplicates like 6 = 2·3
        }
        return (int)ugly[n - 1];
    }
};