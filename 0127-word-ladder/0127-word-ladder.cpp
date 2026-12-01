class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string>st;
        for(string word:wordList)
            st.insert(word);
        st.erase(beginWord);

        queue<string>q;
        q.push(beginWord);
        int time=0;
        while(!q.empty()){
            time++;
            int n=q.size();
            while(n--){
                string curr=q.front();
                q.pop();
                for(int i=0;i<curr.size();i++){
                    char orig=curr[i];
                    for(char c='a';c<='z';c++){
                        if(c==orig) continue;
                        curr[i]=c;
                        if(st.find(curr)!=st.end()){
                            q.push(curr);
                            if(curr==endWord) return time+1;
                            st.erase(curr);
                        }
                    }
                    curr[i]=orig;
                }
            }
        }

        return 0;
    }
};