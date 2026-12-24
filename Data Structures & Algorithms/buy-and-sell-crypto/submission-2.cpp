#include<bits/stdc++.h>
using namespace std ;

class Solution {
public:
    int maxProfit(vector<int>& prices) {

int Maxi = 0 ;

int left = 0 ; 
int right = 1 ;

int n = prices.size() ;

for ( right = 1 ; right < n ; right++)
{
    if( prices[left] > prices[right] )
    {
        left = right ;

    }

else{
   Maxi  = max(Maxi , ( prices[right] - prices[left]  ) ) ;
}
 
   }


return Maxi ;



    }
};
