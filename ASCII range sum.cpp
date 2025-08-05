class Solution {
  public:
    vector<int> asciirange(string& s) {
        unordered_map<char, int> first, last;
        vector<int> result;
        
        for (int i = 0; i < s.size(); ++i) {
            if (first.find(s[i]) == first.end()) {
                first[s[i]] = i;
            }
            last[s[i]] = i;
        }
        
        unordered_set<char> visited;
        
        for (char ch : s) {
            if (visited.count(ch)) continue;
            visited.insert(ch);
            
            int start = first[ch];
            int end = last[ch];
            
            if (end > start) {
                int sum = 0;
                for (int i = start + 1; i < end; ++i) {
                    sum += (int)s[i];
                }
                if (sum != 0) result.push_back(sum);
            }
        }
        return result;
    }
};
