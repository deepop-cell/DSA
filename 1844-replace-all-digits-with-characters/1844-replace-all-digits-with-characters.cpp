class Solution {
public:
    char shift(char a , int x){
        x=x%26;
        return a+x;
    }
    string replaceDigits(string s) {
        for(int i=0;i<s.length();i++){
            if(i%2!=0){
                char n=shift(s[i-1],s[i]-'0');
                s[i]=n;
            }
        }
        return s;
    }
};