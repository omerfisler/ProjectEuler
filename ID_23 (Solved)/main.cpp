#include <climits>
#include <iostream>
#include <vector>

#define upperlimit 28124

using namespace std;



bool is_abundant(int* num){
    int tmp = 1;
    for(int i=2;i<=*num/2;i++){
        if (*num %i == 0) {
            tmp += i;
        }
    }
    return (tmp>*num);
}


int main(){
    vector<int> uniques;
    bool is_uniq;
    int count{};
    for (int i=12; i<=upperlimit; i++) {
        is_uniq =true;
        for (int s : uniques) {
                
                if (i%s==0) {
                    is_uniq=false; break;
                }
        }
        if (is_uniq) {
            if(is_abundant(&i)){
                //cout << "The Number:\t" << i <<"\t Abundant.\n";
                cout << "The Number:\t" << i <<"\t Unique Abundant."<<++count<<"\n"; //973 counted.
                uniques.push_back(i);
                
            }
        }
        
    }
    int non_abundants_sum_total{};
    for (int num=1; num <upperlimit; num++) {
        bool can_be_written = false;
        for (int u1 : uniques) {
            if (u1 >= num) break;
            for (int x = 1; u1 * x < num; x++) {
                int rem = num - u1 * x;
                for (int u2 : uniques) {
                    if (u2 > rem) break;
                    if (rem % u2 == 0) {
                        can_be_written = true;
                        break; // slow downs in bigger nums
                    }
                }
                if (can_be_written) break;
            }
            if (can_be_written) break;
        }
        if (!can_be_written) {
            non_abundants_sum_total += num;
        }
    }

    cout << "Total Sum:\t" << non_abundants_sum_total << "\n";

    return 0;
}