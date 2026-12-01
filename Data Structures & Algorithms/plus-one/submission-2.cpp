class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int>digitsl;
        int n=digits.size();
        if(digits[n-1]>=0 &&digits[n-1]<9){
            digits[n-1]+=1;
            return digits;
        }
        else{
            int ans=0;
            for(int i=0;i<n;i++){
                int num=digits[i];
                ans+=num*pow(10,n-1-i);
            }
            ans+=1;
            int num=ans;
            while (num > 0) {
              digitsl.push_back(num % 10);
              num /= 10;
    }
    reverse(digitsl.begin(), digitsl.end());
    return digitsl;
        }


       
    }
};
