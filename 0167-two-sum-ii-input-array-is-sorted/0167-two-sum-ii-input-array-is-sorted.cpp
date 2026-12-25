class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {

    vector<int>arr;
    int i = 0;
    int j = numbers.size()-1;
    while(i<j){
       int a = numbers[i]+numbers[j];
        if(a == target){
            arr.push_back(i+1);
            arr.push_back(j+1);
            break;
        }
        else if(target>a){
           i++;
        }
        else if(target < a){
            j--;
        }
    }
    return arr;
    }
};