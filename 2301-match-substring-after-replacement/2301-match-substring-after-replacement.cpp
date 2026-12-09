class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int len=sub.length();
        bool mp[128][128]={false};
        for(int i=0;i<mappings.size();i++){
            char old=mappings[i][0];
            char neww=mappings[i][1];
            mp[old][neww]=true;
        }
        for(int i=0;i<=(int)s.length()-len;i++){
            int j=i+len;
            bool ok=true;
            for(int k=i;k<j;k++){
                if(s[k]!=sub[k-i] && !mp[sub[k-i]][s[k]]){
                    ok=false;
                    break;
                }
            }
            if(ok) return true;
        }
        return false;
    }
};