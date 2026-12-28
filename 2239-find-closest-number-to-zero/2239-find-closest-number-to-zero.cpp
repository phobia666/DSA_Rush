class Solution {
public:
    int findClosestNumber(vector<int>& a) {
        int small = abs(a[0]);
        int n = a.size();
        int value = a[0];

        for(int i = 1; i < n; i++){
            if(abs(a[i]) < small){
                small = abs(a[i]);
                value = a[i];
            }
            else if(abs(a[i]) == small){
                value = max(a[i], value);
            }
        }
        return value;

    }
};