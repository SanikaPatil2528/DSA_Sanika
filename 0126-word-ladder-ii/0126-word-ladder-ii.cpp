class Solution {
private:
    void backtrack(vector<vector<string>>&ans,vector<string>&curr,string beginWord,string word,unordered_map<string,int>&dis){
        if(word==beginWord){
            reverse(curr.begin(),curr.end());
            ans.push_back(curr);
            reverse(curr.begin(),curr.end());
        }

        int d=dis[word];
        for(int i=0;i<word.size();i++){
            char orig=word[i];
            for(char ch='a';ch<='z';ch++){
                if(orig==ch) continue;
                word[i]=ch;
                if(dis.find(word)!=dis.end() && dis[word]==d-1){
                    curr.push_back(word);
                    backtrack(ans,curr,beginWord,word,dis);
                    curr.pop_back();
                }
            }
            word[i]=orig;
        }
    }
public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string>st;
        for(string word:wordList)
            st.insert(word);
        st.erase(beginWord);
        if(st.find(endWord)==st.end()) return {};
         queue<string>q;
        q.push(beginWord);

        // word, minDist
        unordered_map<string,int>mpp;
        mpp[beginWord]=1;
        int steps=0;
        while(!q.empty()){
            steps++;
            int n=q.size();
            while(n--){
                string curr=q.front();
                q.pop();
                for(int i=0;i<curr.size();i++){
                    char orig=curr[i];
                    for(char c='a';c<='z';c++){
                        if(c==orig) continue;
                        curr[i]=c;
                        if(st.find(curr)!=st.end() && mpp.find(curr)==mpp.end()){
                            mpp[curr]=steps+1;
                            q.push(curr);
                        }
                    }
                    curr[i]=orig;
                }
            }
        }

        if(mpp.find(endWord)==mpp.end()) return {};
        vector<vector<string>>ans;
        vector<string>curr={endWord};
        backtrack(ans,curr,beginWord,endWord,mpp);
        return ans;
    }
};