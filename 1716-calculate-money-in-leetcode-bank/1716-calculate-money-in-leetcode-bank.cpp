class Solution {
public:
    int totalMoney(int n) {
        int count=0;
        int start=1;
        int sum=0;
        while(count<n){
            for(int i=0;i<7 && count<n;i++){
                sum+=(start+i);
                count++;
            }
            start++;
        }
        return sum;
    }
};