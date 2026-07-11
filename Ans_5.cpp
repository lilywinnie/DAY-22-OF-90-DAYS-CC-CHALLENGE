#include <bits/stdc++.h>

using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int N;
        cin >> N;

        int odd_count = 0;
        int even_count = 0;

        // Loop through all numbers from 1 to N to find divisors
        for (int i = 1; i <= N; i++)
        {
            
            // Check if i is a divisor of N
            if (N % i == 0) 
            {

                if (i % 2 == 0)
                    even_count++;
               
                else 
                    odd_count++;
                
            }
        }

        cout << odd_count << " " << even_count << "\n";  
        
    }

}
