
#include <algorithm>
#include <climits>
#include <cstdio>
#include <iostream>

#include <string>
#include <utility>
#include <vector>

//#include <thread>
//#include <chrono>


using namespace std;
int main(){
    FILE* file = fopen("names.txt", "r");
    if (!file) {
        perror("Failed to open names.txt");
        return 1;
    }
    vector<pair<string, int>> names;
    string tmp_name = {};
    int tmp_value = {};
    int ch; int counter={};
    while ((ch = fgetc(file)) != EOF) {
        if (ch >= 'A' && ch <= 'Z') {
            tmp_name += (char)ch;
            tmp_value += ch - 'A' + 1; 
        }
        else {
            if (!tmp_name.empty()) {
                names.push_back({tmp_name,tmp_value});
                tmp_name.clear();
                tmp_value = 0;
                //this_thread::sleep_for(chrono::milliseconds(10));
                /*
                counter++;
                if(counter<1000 && counter >900){
                cout << names.back() <<"\t @ " << counter << endl;}
                */
            }
        }
        //cout <<(char)ch << "\t"<<ch << "\t"<< endl;}
    }
    //* if (!tmp_name.empty()) {
    //            names.push_back(tmp_name);
    //            tmp_name.clear();
    //}
    fclose(file);
    counter = 0;
    long long int total= {};
    std::sort(names.begin(),names.end());
    for (pair<string, int> name : names) {
        counter++;
        total += counter * name.second;
        if(counter<1000 && counter >900){
            cout << name.first <<"\t\t @ " << name.second <<"\t @ " << counter << endl;}

    
    }
    cout<<total<<"\n";
    
    
    return 0;
}