class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin(), wordList.end());
        if(st.find(endWord) == st.end()) return 0;
        queue<string> q;
        q.push(beginWord);
        int level = 1;
        while(q.size() > 0){
            int size = q.size();
            for(int i = 0; i < size; i++){
                string word = q.front();
                q.pop();
                if(word == endWord) return level;
                for(int j = 0; j < (int)word.size(); j++){
                    char Oword = word[j];
                    for(char ch = 'a'; ch <= 'z'; ch++){
                        word[j] = ch;
                        if(st.find(word) != st.end()){
                            q.push(word);
                            st.erase(word);
                        }
                    }
                    word[j] = Oword;
                }
            }
            level++;
        }
        return 0;
    }
};