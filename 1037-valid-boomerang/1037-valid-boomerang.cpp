class Solution {
public:
    bool isBoomerang(vector<vector<int>>& a) {
        int area = abs(
        a[0][0] * (a[1][1] - a[2][1]) +
        a[1][0] * (a[2][1] - a[0][1]) +
        a[2][0] * (a[0][1] - a[1][1])
        );

        return area != 0;

    }
};