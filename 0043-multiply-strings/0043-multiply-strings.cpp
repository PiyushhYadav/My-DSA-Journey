
class Solution {
public:
    string multiply(string num1, string num2) {
        //string length can be 200 digits, cant covnert into digits.
        int n=num1.length();
        int m=num2.length();

        if (num1=="0" || num2=="0") return "0";

        vector<int> result(n+m,0);

        //multiply from right to left
        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                int d1=num1[i]-'0';
                int d2=num2[j]-'0';

                int sum=(d1*d2) + result[i+j+1];
                result[i+j+1]= sum % 10; //current digits overwrite
                result[i+j] += sum/10; //carry forward to left
                
            }
        }
            //convert result array to string and skip any leading 0s
            string ans;
            for(int digit: result){
                if(ans.empty() && digit==0) continue;
                ans.push_back(digit + '0');
            }
        return ans.empty()? "0" : ans;
    }
};