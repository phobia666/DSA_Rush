class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int slength = s.size();
        int one = 0;
        int length = words.size();
        for(int i = 0; i < length; i++){
            int wlength = words[i].size();
            for(int j = 0; j < wlength; j++){
                if(one < slength){
                    if(s[one] != (words[i])[j]){
                        return false;
                    }
                    one++;
                }
                else if(j == 0){
                    return true;
                }
                else{
                    return false;
                }
            }
        }
        if(one < slength){
            return false;
        }
        return true;
    }
};