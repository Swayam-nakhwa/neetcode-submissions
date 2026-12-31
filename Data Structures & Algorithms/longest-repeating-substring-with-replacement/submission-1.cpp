class Solution {
public:
    int characterReplacement(string s, int k) {

 // Focus on the largest vaild window (Longest substring with repeating characters )

// Window length - maxfrequency <= k meaining for example 5 elemnts are there and 3 are B 2 are A THEN 5 - 3 <= K = 2 SO VAILD WINDOW OR IN OTHER WORDS THOSE 2 A'S CAN BE REPLACED TO MAKE 5 B'S

int left = 0 ;
int right = 0 ;

int length = 0 ;

int maxlength = 0 ;

map <char , int > mpp ;


while (right < s.size() )
{
    mpp[ s[right ] ] ++ ;

    length = right - left + 1 ;

    auto maxit = mpp.begin();

// if only single key then use  it's value as maxfre ;

int maxfre = maxit->second ;

// if there is more than one key then compare 

    for(auto it = mpp.begin() ;it !=  mpp.end() ; it++ )
    {
       if(it->second > maxit->second)
       {
        maxit = it ;

maxfre =  maxit->second  ; 
       }
    }
    
    if( (length - maxfre ) <= k  )
    {
        maxlength = max(length , maxlength) ;

    }

    else{
        mpp[ s[left] ] -- ;
        
        left ++ ;

    }

right ++ ;


}

return maxlength ; 

    }
};
