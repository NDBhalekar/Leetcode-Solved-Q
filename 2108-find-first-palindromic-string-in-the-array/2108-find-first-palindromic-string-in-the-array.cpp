class Solution {
public:
string isp(string a){
    int i = 0;
    int j = a.size()-1;
    string b = "";
    while(i<=j){
         if (a[i] != a[j])
                return "";
            i++;
            j--;
        }
        return a;
    

}
    string firstPalindrome(vector<string>& words) {
string z = "";
        for(int i=0;i<words.size();i++){
           string a = words[i];
            string b = isp(a);

            if(a==b) {
                z=a;
                break;
        }
    }
     return z;
    }
};