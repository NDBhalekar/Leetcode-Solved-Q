class Solution {
public:
    int countDigits(int num) {
        string s = to_string(num);
        int cnt = 0;
        for(int i=0;i<s.size();i++){
        int a = s[i]-'0'; ///////



        /*Dont use Ai Never never never never */
            if(num%a==0) cnt++;
        }
        return cnt;
    }
};