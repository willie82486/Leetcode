class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        int len = s.length();
        int freq[26] = {};
        for(int i = 0; i < len; i++){
            freq[s[i] - 'a']++;
        }
        for(int i = 0; i < len; i++){
            freq[t[i] - 'a']--;
            if(freq[t[i] - 'a'] < 0) return false;
        }
        return true;
    }
};