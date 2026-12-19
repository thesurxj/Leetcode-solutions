class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        
        string temp = "";

        for (int i = 0; i < words.size(); i++) {
            
            temp += words[i];

            if (temp == s) {
                return true;
            }

            if (temp.size() > s.size()) {
                return false;
            }
        }

        return false;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna