#include <iostream>
using namespace std;
int main(){

int arr [5];

    cout<<"enter any five array: ";
        for(int i=0;i<5;i++){
    cin>>arr[i];
        }    


        for(int i=0;i<5;i++){
            if(arr[i]%2==0){
                cout<<"value is even"<<arr[i]<<endl; 
            }
            else{
                cout<<"value is odd"<<arr[i]<<endl;
            }
        }
       




return 0;


}