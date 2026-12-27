class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0, longest = 0;
        vector<int> charId(256, 0);

        for(int right = 0; right < s.length(); right++){
            char c = s[right];

            //cek duplikat buat geser
            if(charId[c] > left)
                left = charId[c];

            charId[c] = right + 1;

            longest = max(longest, right - left + 1);
        }

        return longest;
    }
};