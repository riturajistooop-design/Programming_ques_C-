class Solution {
public:
    vector<int> constructRectangle(int area) {
        int start = sqrt(area);
        int W = start;
        while(W>=0){
            if(area%W==0) return {area/W,W};
            else W--;
        }
        return {-1,-1};
    }
};