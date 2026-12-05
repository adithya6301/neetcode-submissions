
class Solution {
public:
    string encode(vector<string>& strs) {
        string s = "";

        for (int i = 0; i < strs.size(); i++) {
            s += to_string(strs[i].size()) + "#" + strs[i];
        }

        return s;
    }

    vector<string> decode(string s) {
        vector<string> op;

        int i = 0;

        while (i < s.size()) {
            int len = 0;

            // Read the length until '#'
            while (s[i] != '#') {
                len = len * 10 + (s[i] - '0');
                i++;
            }

            i++; // Skip '#'

            // Extract exactly 'len' characters
            string str = s.substr(i, len);
            op.push_back(str);

            i += len;
        }

        return op;
    }
};
