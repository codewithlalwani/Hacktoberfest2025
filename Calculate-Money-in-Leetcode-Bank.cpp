class Solution {
public:
    int totalMoney(int n) {
       
        int x = n/7;
        int total = 28*x;
        //remainder
        for(int i = (n/7)+1 , j=1 ; j <= n%7 ; i++ , j++)
        {
            
            total += i;
            cout << i << endl;
        }

        for(int i = 1 ; i <= (x-1) ; i++)
        {
            total += (7*i);
        }

        return total;
        

    }
};
