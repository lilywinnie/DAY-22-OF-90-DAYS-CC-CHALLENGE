#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    int lucky_count = 0;
    int unlucky_count = 0;

    for (int i = 0; i < N; i++) {
        
        int weapons;
        cin >> weapons; 
        
        if (weapons % 2 == 0) 
            lucky_count++;
            
        else 
            unlucky_count++;
    
        }

    if (lucky_count > unlucky_count) 
        cout << "READY FOR BATTLE\n";
        
    else 
        cout << "NOT READY\n";
    
    return 0;
}
