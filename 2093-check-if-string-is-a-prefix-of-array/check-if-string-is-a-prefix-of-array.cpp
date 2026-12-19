class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        int j=0;
        int m = words.size();
        int n=s.length();
        
        while(i<n){
            if(j==m) break;
            int k = words[j].length();
            for(int q=0;q<k;q++){
                if(i==n){
                    return false;
                }
                if(s[i]==words[j][q]){
                    i++;
                }
                else return false;
            }
            j++;
        }
        if(i==n) return true;
        return false;
    }
};