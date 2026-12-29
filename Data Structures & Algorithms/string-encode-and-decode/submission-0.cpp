class Solution {
public:

    string encode(vector<string>& strs) {
    string res = "";
    for (string& s : strs) {
        res += to_string(s.size()) + "#" + s;
    }
    return res;
}

vector<string> decode(string s) {
    vector<string> res;
    int i = 0;

    while (i < s.size()) {
        // 1. Move j forward until it finds the '#' delimiter
        int j = i;
        while (s[j] != '#') {
            j++;
        }

        // 2. Read the length substring between i and j, then convert to int
        int length = stoi(s.substr(i, j - i));

        // 3. Extract the word right after '#' with that exact length
        res.push_back(s.substr(j + 1, length));

        // 4. Jump i to the start of the next encoded string
        i = j + 1 + length;
    }

    return res;
}
};
