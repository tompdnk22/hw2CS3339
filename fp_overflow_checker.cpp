#include <bitset>
#include <iostream>
#include <iomanip>
#include <cstdint>
#include <cstring>
using namespace std;

void pbits(bitset<32> x){

    for(int i = 31; i > 0; i--){

        cout << x[i];

        if(i == 31 || i == 23){
            cout << " ";
        }

    }
}

float oflowivalue(){
    return 0.0;
}

bool oflow(float x, float y){

    if( (x + y == x) || (x + y == y) ){
        return true;
    }
    return false;

}

int main(int argc, char* argv[]) {

    if(argc != 3){
        cout << endl;
        cout << "usage:" << endl;
        cout << '\t' << "./fp_overflow_checker loop_bound loop_counter" << endl;
        cout << '\t' << "loop_bound is a positive floating-point value" << endl;
        cout << '\t' << "loop_counter is a positive floating-point value" << endl;
        cout << endl;
        return 0;
    }

    float loop_bound = stof(argv[1]);
    float loop_counter = stof(argv[2]);
    bitset<32> boundb, counterb;
    memcpy(&boundb, &loop_bound, sizeof(loop_bound));
    memcpy(&counterb, &loop_counter, sizeof(loop_counter));

    cout << endl;
    cout << "Loop bound: " << '\t';
    pbits(boundb);
    cout << endl;
    cout << "Loop counter: " << '\t';
    pbits(counterb);
    cout << endl;
    cout << endl;

    if(oflow(loop_bound, loop_counter)){
        cout << "Warning:  Possible overflow!" << endl;
        return 0;
    }
    cout << "No overflow!" << endl;

    return 0;
}