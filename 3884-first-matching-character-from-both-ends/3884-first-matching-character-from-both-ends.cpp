class Solution {
public:
    int firstMatchingIndex(string s) {
        int st = 0, end = s.length()-1;
        
        while( st <= end){
            if(s[st] == s[end])
              return st;
            st++;end--;  
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna