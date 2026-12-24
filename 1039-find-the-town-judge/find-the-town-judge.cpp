class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> trustedby(n,0);
        vector<bool> trustes(n,false);
        int sz = trust.size();
        for(int i=0;i<sz;i++){
            trustedby[trust[i][1]-1]++;
            trustes[trust[i][0]-1]=true;
        }
        for(int i=0;i<n;i++){
            if(trustedby[i]==n-1 && trustes[i]==false) return i+1;
        }
        return -1;
    }
};