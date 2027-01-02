class Solution {
public:
    int secondHighest(string s) {
        int l=-1;
        int sl=-1;
        for(char ch:s){
            if(!isdigit(ch)) continue;
            int d=ch-'0';
            if(l<d){
                sl=l;
                l=d;
            }
            else if(l>d && d>sl) sl=d;
        }
        return sl;
    }
};