
class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {

        vector<int> rank(26);

        // Store the rank of every character
        for(int i = 0; i < 26; i++) {
            rank[order[i] - 'a'] = i;
        }

        // Compare adjacent words
        for(int i = 1; i < words.size(); i++) {

            string a = words[i - 1];
            string b = words[i];

            int j = 0;

            while(j < a.size() && j < b.size()) {

                if(a[j] != b[j]) {

                    if(rank[a[j] - 'a'] > rank[b[j] - 'a']) {
                        return false;
                    }

                    break;
                }

                j++;
            }

            // Prefix condition
            if(j == b.size() && a.size() > b.size()) {
                return false;
            }
        }

        return true;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna