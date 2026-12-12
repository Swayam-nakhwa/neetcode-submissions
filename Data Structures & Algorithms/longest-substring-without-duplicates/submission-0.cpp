#include<bits/stdc++.h>
using namespace std ;



class Solution {
public:
    int lengthOfLongestSubstring(string s) {

   int left = 0 ;

   int right = 0 ;

   int length = 0 ;
int Previous_Index = 0  ; 
   int maxlength = 0 ;

   while(right < s.size() )
   {
    for (int i = left ; i < right  ; i++ )
    {
        if(s[right] == s[i])
        {
            Previous_Index = i ; 
            left = max(left , Previous_Index + 1 ) ;


        }

    }

        length = right - left + 1  ; 
            maxlength = max( maxlength , length ) ;

     right ++ ;
   }

return maxlength ;
    }
};
