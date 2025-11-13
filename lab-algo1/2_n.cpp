#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;

int main(){
    
    vector<ll> input_sizes = { 10000, 20000, 30000, 40000, 50000, 60000, 70000, 80000 };

    for( ll& n: input_sizes ){
        ll start = clock();

        // n2
        for( int i = 0; i < n; i++ ){
            
        }

        ll end = clock();

        ll time_taken = end - start;

        cout << "n: " << n << "    -> time taken: " << time_taken << endl;
    }

    return 0;
}