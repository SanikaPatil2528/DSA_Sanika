class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;
        for(string ch:arr)
            mpp[ch]++;
        
        for (string ch:arr){
            if(mpp[ch]==1 && k==1) return ch;
            else if(mpp[ch]==1) k--;
        }
        return "";
    }
};