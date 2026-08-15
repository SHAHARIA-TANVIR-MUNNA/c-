#include<iostream>
using namespace std;
int main(){
int arr[]={2,3,4,5,6,7,8,9,11,12,13,14};
int start=0,mid,end=sizeof(arr)/sizeof(arr[0]);
int src;
cout<<"enter src value ";
cin>>src;
mid=(start+end)/2;
while(start<=end){
    if(arr[mid]==src){

        cout<<"ITEAM IS FOUND OF POSSITION IS "<<mid+1;
        return 0;
    }

     else if(arr[mid]<src){
        start=mid+1;
        mid=(start+end)/2;


    }

    else{
         end=mid-1;
        mid=(start+end)/2;

    }


}
  cout<<"ITEAM IS NOT FOUND";

return 0;
}
