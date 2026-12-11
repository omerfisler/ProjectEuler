#include <iostream>
#include <vector>

#define limit_D 1000

using namespace std;


int limit_1_over_n(int num){
    if (num == 0) {
        return -1;
    }
    vector<int> used{};
    int tmp = 10;
    int counter{};
    while (tmp%num != 0) {  
        
        for (int number : used) {
            if (tmp == number) {
                return counter;
            }
            
        }
        
        used.push_back(tmp);
        if((tmp / num) == 0) {
            tmp *=10;
            counter++;}
        else{
            tmp %= num;
            tmp *=10;
            counter++;
        }
    
    
    }

    return 0;
}

int main()
{
    int longest_recurring_cycle = -1;
    int index{};
    for (int i{1}; i<limit_D ; i++) { 
        cout<<limit_1_over_n(i)<<endl;
        if (longest_recurring_cycle < limit_1_over_n(i) ) {
            longest_recurring_cycle = limit_1_over_n(i);
            index = i;
        }
    }
    cout<<longest_recurring_cycle<<endl;
    cout<<index<<endl;



    return 0;
}