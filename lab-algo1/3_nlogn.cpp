#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;

int main(){
    
    vector<ll> input_sizes = { 10000, 20000, 30000, 40000, 100000, 999999, 1000000 };

    for( ll& n: input_sizes ){
        ll start = clock();

        // nlogn 
        for( int i = 1; i <= n; i *= 2 ){
            for( int j = 0; j < n; j++ ) {

            }
        }

        ll end = clock();

        ll time_taken = end - start;

        cout << "n: " << n << "    -> time taken: " << time_taken << endl;
    }

    return 0;
}