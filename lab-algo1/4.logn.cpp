#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;

int main(){
    
    vector<ll> input_sizes = { 999999999, 200000, 300000, 400000, 600000, 700000, 800000, 900000 };

    for( ll& n: input_sizes ){
        ll start = clock();

        // nlogn 
        for( int i = 1; i <= n; i *= 2 ){
            
        }

        ll end = clock();

        ll time_taken = end - start;

        cout << "n: " << n << "    -> time taken: " << time_taken << endl;
    }

    return 0;
}