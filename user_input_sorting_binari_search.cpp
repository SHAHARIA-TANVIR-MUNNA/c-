#include<iostream>
using namespace std;
int main(){
cout<<"ENTER ARRAY OF SIZE ";
int Size;
cin>>Size;
cout<<"\n";
int arr[Size];

for(int i=0;i<Size;i++){

    cout<<"ENTER VALUE OF ARR["<<i<<"] = ";
    cin>>arr[i];

}
int i,j,temp;
for(i=0;i<Size-1;i++){

    for(j=0;j<Size-1-i;j++){

        if(arr[j]>arr[j+1]){
            temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
        }


    }



}

 cout<<"\nAFTER SORTING ARRAY IS: ";
for(int i=0;i<Size;i++){

    cout<<arr[i]<<" , ";


}


//Binari seach

cout<<"\n\nENTER SEARCHING VALUE ";
int src;
cin>>src;
int left=0,right=Size,mid;
 cout<<"\n";
while(left<=right){
    mid=(left+right)/2;
    if(arr[mid]==src){

       cout<<"FOUND THE VALUE AT POSSITION "<<mid+1<<"\n";
       return 0;

    }
    else if (arr[mid]<src ){

        left=mid+1;

    }
    else{
        right=mid-1;
    }



}

   cout<<"NOT FOUND THE VALUE \n";




return 0;
}
