class Solution {
public:
    int romanToInt(string s) {
        //use hashmap to store the values
        int n=s.length();

        map<char,int> value;
        value['I']=1;
        value['V']=5;
        value['X']=10;
        value['L']=50;
        value['C']=100;
        value['D']=500;
        value['M']=1000;

        int total=0;

        for(int i=0;i<n;i++){
            //if current symbol is smaller than next one, subtract it
            if(i+1<n && value[s[i]]<value[s[i+1]]){
                total -= value[s[i]];
            }
            else{
                total += value[s[i]];
            }
        }
        return total;
    }
};