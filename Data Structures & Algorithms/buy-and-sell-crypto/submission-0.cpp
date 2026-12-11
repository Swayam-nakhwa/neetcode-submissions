#include<bits/stdc++.h>
using namespace std ;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int MaxProfit= 0 ;

  

        int left = 0 ;

        int right = 1 ;

       while( right < prices.size() )
       {
        if( prices[right] < prices[left] )
        {
            left = right ;
        }

        else {
            int Profit  = prices[right] - prices[left] ;
            MaxProfit = max(MaxProfit , Profit );
   
        }

right++ ;

       }
      return MaxProfit ;
    }
};
