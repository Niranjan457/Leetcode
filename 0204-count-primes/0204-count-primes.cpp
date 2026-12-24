class Solution {
public:

    //use seive algo to find prime numbers till n
    int findprime(int n)
    {

    
    vector<bool>is_prime(n,1);
    if(n<2)
      return 0;
    is_prime[0]=is_prime[1]=0;
    int ct=0;
    for(int i=2;i<n;i++)
    {
        if(is_prime[i])
        {
            ct++;
            for(int j=i*2;j<n;j+=i)
            {
                is_prime[j]=0;
            }
        }
    }
    return ct;
    }    

    int countPrimes(int n) {
        return findprime(n);
        
    }
};