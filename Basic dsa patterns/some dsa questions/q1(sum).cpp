#include<iostream>
using namespace std;
int main(){
    int arr[5] = {12, 45, 7, 89, 34};
    int index = -1;
    int max = 0;
    for(int i = 0; i<5; i++){
       if(arr[i]>max){
           max = arr[i];
           index = i;
       } 
    }
    cout<<"The max number is "<<max<<"and the index is "<<index;
    return 0;
}