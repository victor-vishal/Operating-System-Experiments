#include<iostream>
using namespace std;

int bs(int a[], int n, int key, int low, int high){
    int mid = (low+high)/2;
    
    if(a[mid]==key){
            return(mid);
        }

        else if(a[mid]<key){
            low = mid + 1;
            return (bs(a, n, key, low, high));
        }

        else{
            high = mid - 1;
            return (bs(a, n, key, low, high));
        }
    }


int main(){
    int n, key;
    cout<<"size of arrya?";
    cin>>n;

    int a[n];
    cout<<"Enter "<<n<<" elements";
    for(int i = 0; i<n; i++){
        cin>>a[i];
    }

    cout<<"\n Entered array: ";
    for(int i = 0; i<n; i++){
        cout<<a[i]<<" ";
    }

    cout<<"Enter an element to search";
    cin>>key;
    int low = 0;
    int high = n-1;
    int mid = (low+high)/2;
    int index = bs(a, n, key, low, high);
    cout<<"Element "<<key<<" found at index "<<index;
}
