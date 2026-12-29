class Solution {
public:
    int subtractProductAndSum(int n) {
     string s = to_string(n);
     int a = 0;
     int b  = 1;
    
     for(int i =0;i<s.size();i++){
        int x = s[i]-'0';
        a+=x;
        b*=x;
     }
     return b-a;
    }
};