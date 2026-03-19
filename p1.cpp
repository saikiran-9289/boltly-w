#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int count=0, val, min=500, max =0, sum=0;
    float avg;

    while (true){
    
        std::cout << "enter val:";
        std::cin >> val;

        if(val == -1){
            break;
        }

        else if (val>=0 && val<=500){
            count += 1;
            if (min>val){
                min = val;
            }
            if (max<val){
                max = val;
            }
            sum += val;
        }


    }

    avg = (float)sum/count;
    std::cout << "\nno of vals: " <<count ;
    std::cout << "\nmin : "<<min ;
    std::cout << "\nmax : "<<max ;
    std::cout <<"\navg:" << fixed << setprecision(1) << avg ;
    cout << "sum: " << sum ;
    cout << "count: " << count ;


    return 0;   

}