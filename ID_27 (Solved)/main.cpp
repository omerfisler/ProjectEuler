#include <iostream>
#include <vector>

using namespace std;

bool is_prime(int n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}

int quadratic_formula(int n, int a, int b){
    return ((a+n)*n)+b;
}

int main(){
    // n^2 + an + b //
    int max_i{};
    for (int a=-1000; a < 1000; a++) {
        for (int b=0; b<=1000; b++) {
            int n{};
            while (is_prime(quadratic_formula(n, a, b))) {
                n++;
            }
            if (max_i < n) {
                max_i = n;
            }
            // Second run after get 71 :D
            if (max_i==71) {
                cout<<"Function is:\t\t n^2+"<< a <<"n +"<< b<<endl;
                cout <<"Product of coefficients: \t"<< a*b<<endl;
                return 0;
            }
        }
    }
    cout<< max_i <<endl;



    return 0;
}