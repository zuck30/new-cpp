#include <iostream>
#include <exception>
using namespace std;

int main() {
    
    int arr[5] = {1,5,8,2,3};
    int index = 6;
    
    int size = *(&arr + 1) - arr;
    try{
        if(index<0 || index>=size) throw("Index out of Range");
        
        else
        cout<<arr[index];
        
    }
    catch(const char* err){
        cerr<<err;
    }
    return 0;
}

