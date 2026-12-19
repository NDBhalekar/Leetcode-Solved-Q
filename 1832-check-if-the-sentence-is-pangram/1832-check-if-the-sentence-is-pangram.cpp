class Solution {
public:
    bool checkIfPangram(string sentence) {
        unordered_map<char,int>mp;
        for(char ch : sentence){
        mp[ch]++;
        }
        
        return mp.size()==26 ;
        /*return mp.size() == 26;
- mp.size() = number of unique characters.
- If 26 → all alphabets are present.
- Otherwise → not a pangram.*/
    }
};