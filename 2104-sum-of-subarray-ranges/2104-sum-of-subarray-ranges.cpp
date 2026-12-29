class Solution {
public:
    long long subArrayRanges(vector<int>& a) {
        int n = a.size();
        int diff;
        long long ans = 0;

        for(int i = 0; i < n; i++){
            int big = a[i];
            int small = a[i];
            for(int j = i; j < n; j++){
                big = max(a[j], big);
                small = min(a[j], small);
                diff = big - small;
                ans += diff;
            }
        }

        return ans;
    }
};