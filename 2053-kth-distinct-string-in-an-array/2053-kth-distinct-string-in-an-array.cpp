class Solution {
public:
    string kthDistinct(vector<string>& a, int k) {
        unordered_map<string, int> mp;
        int n = a.size();

        for(int i = 0; i < n; i++){
            mp[a[i]]++;
        }

        int cnt = 1;
        for(int i = 0; i < n; i++){
            if(mp[a[i]] == 1){
                if(cnt == k){
                    return a[i];
                }
                cnt++;
            }
        }
        return "";
    }
};