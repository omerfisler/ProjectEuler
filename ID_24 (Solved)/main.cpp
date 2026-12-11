#include <cstdio>
#include <iostream>
#define target 1000000
using namespace std;

int main()
{
    int digit[10]={0,1,2,3,4,5,6,7,8,9};
    int counter{};
    for (int dgt1 : digit) {
        for (int dgt2 : digit) {
            for (int dgt3 : digit) {
                for (int dgt4 : digit) {
                    for (int dgt5 : digit) {
                        for (int dgt6 : digit) {
                            for (int dgt7 : digit) {
                                for (int dgt8 : digit) {
                                    for (int dgt9 : digit) {
                                        for (int dgt10 : digit) {
                                            if (dgt1 != dgt2 && dgt1 != dgt3 && dgt1 != dgt4 && dgt1 != dgt5 && dgt1 != dgt6 && dgt1 != dgt7 && dgt1 != dgt8 && dgt1 != dgt9 && dgt1 != dgt10 &&
                                                dgt2 != dgt3 && dgt2 != dgt4 && dgt2 != dgt5 && dgt2 != dgt6 && dgt2 != dgt7 && dgt2 != dgt8 && dgt2 != dgt9 && dgt2 != dgt10 &&
                                                dgt3 != dgt4 && dgt3 != dgt5 && dgt3 != dgt6 && dgt3 != dgt7 && dgt3 != dgt8 && dgt3 != dgt9 && dgt3 != dgt10 &&
                                                dgt4 != dgt5 && dgt4 != dgt6 && dgt4 != dgt7 && dgt4 != dgt8 && dgt4 != dgt9 && dgt4 != dgt10 &&
                                                dgt5 != dgt6 && dgt5 != dgt7 && dgt5 != dgt8 && dgt5 != dgt9 && dgt5 != dgt10 &&
                                                dgt6 != dgt7 && dgt6 != dgt8 && dgt6 != dgt9 && dgt6 != dgt10 &&
                                                dgt7 != dgt8 && dgt7 != dgt9 && dgt7 != dgt10 &&
                                                dgt8 != dgt9 && dgt8 != dgt10 &&
                                                dgt9 != dgt10) {
                                                    counter++;
                                                    if (counter == target) {
                                                        printf("%d%d%d%d%d%d%d%d%d%d",dgt1,dgt2,dgt3,dgt4,dgt5,dgt6,dgt7,dgt8,dgt9,dgt10);
                                                    }
                                            }
    }
    }
    }
    }
    }
    }
    }
    }
    }
    }



    return  0;
}