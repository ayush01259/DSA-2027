#include<iostream>
using namespace std;

int main(){
    int arr[7] = {1,2,2,3,4,4,5} ;
    int unique = 0; // to count no of unique element
    int start = 1; // to check the unique
    int end = 1; // to get the next element
    int n = sizeof(arr)/sizeof(arr[0]);

    while (end < n)
    {
        if(arr[end] == arr[end-1]){
            end++;
            continue;
        }
        arr[unique+1] = arr[end];
        unique++;
        start++;
        end++;

        }
        return start;
    }
}
    