class Solution {
public:
    unordered_map<string, int> dist;

    void dfs(string word, string beginWord,
             vector<string>& path,
             vector<vector<string>>& result,
             unordered_set<string>& s) {

        if (word == beginWord) {
            
            reverse(path.begin(), path.end());
            result.push_back(path);
            reverse(path.begin(), path.end());
            return;
        }
        int steps = dist[word];
        for (int i = 0; i < word.size(); i++) {

            char original = word[i];

            for (char ch = 'a'; ch <= 'z'; ch++) {

                word[i] = ch;
                if (dist.count(word) &&
                    dist[word]+1 == steps) {

                    path.push_back(word);

                    dfs(word, beginWord, path, result, s);

                    path.pop_back();
                }
            }

            word[i] = original;
        }
    }

    vector<vector<string>> findLadders(
        string beginWord, string endWord,
        vector<string>& wordList) {

        unordered_set<string> s(wordList.begin(), wordList.end());

        if (beginWord == endWord) return {{beginWord}};
        if (!s.count(endWord)) return {};

        queue<string> q;
        q.push(beginWord);

        dist[beginWord] = 0;
        s.erase(beginWord);
        // BFS
        while (!q.empty()) {

            string word = q.front();
            int step = dist[word];
            q.pop();
            if(word == endWord) break;

            for (int i = 0; i < word.size(); i++) {

                char original = word[i];

                for (char ch = 'a'; ch <= 'z'; ch++) {

                    word[i] = ch;

                    if (s.count(word)) {
                        q.push(word);
                        s.erase(word);
                        dist[word] = step + 1;
                    }
                }

                word[i] = original;
            }
        }
    vector<vector<string>> result;
    if(dist.count(endWord)){
        vector<string> path;
        path.push_back(endWord);
        dfs(endWord,beginWord, path, result, s);
    }

        return result;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna