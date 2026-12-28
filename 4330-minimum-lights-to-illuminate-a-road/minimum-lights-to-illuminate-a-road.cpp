class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<bool> street(n,false);
        int count = 0;
        for(int i=0;i<n;i++){
            if(count>0) count--;
            if(lights[i]==0){
                street[i] = (bool)(count);
                // if(count>0) count--;
                continue;
            }
            else{       
                if(lights[i]>=count){
                    count=lights[i]+1;
                }
                street[i] = (bool)(count);
            }
        }
        count = 0;
        for(int i=n-1;i>=0;i--){
            if(count>0) count--;
            if(lights[i]==0){
                street[i] = (street[i]||(bool)(count));
                // if(count>0) count--;
                continue;
            }
            else{       
                if(lights[i]>=count){
                    count=lights[i]+1;
                }
                street[i] = (street[i]||(bool)(count));
            }
        }
        int ans = 0;
        for(int i=0;i<n;i++){
            if(street[i]==false){
                ans++;
                street[i] = true;
                if(i+1<n)street[i+1] = true;
                if(i+2<n)street[i+2] = true;
            }
        }
        return ans;
    }
};