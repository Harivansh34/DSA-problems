#include<iostream>
using namespace std;

class Solution {
public:
    int countOddDigits(int n) {

        if(n==0)
        {
            return 0;
        }

        int count=0;

        while(n>0)
        {
            int r=n%10;
            if(r%2!=0)
            {
                count++;
            }
            n/=10;
        }

        return count;

    }
};

int main() {
    int n = 45231;
 
    Solution obj;
    cout << obj.countOddDigits(n) << endl;
 
    return 0;
}