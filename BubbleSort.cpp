    #include<iostream>
    using namespace std;

    // void bs(int a [], int n){
    //     for(int i=0; i<n-1; i++){
    //         for(int j=0; j<n-1-i; j++){
    //         if (a[j+1]<a[j]){
    //             int temp = a[j];
    //             a[j] = a[j+1];
    //             a[j+1] = temp;}
    //         }
    //     }
    // }
    int sum(int arr[], int n){
    int sum = 0;
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    return sum;
}
    
    int main(){
        int n  = 5;
        int arr[] = {5, 4, 1, 7, 9};
        cout<<"Given array: ";
        for(int i=0; i<n; i++){
            cout<<arr[i]<<"  ";
        }
        cout<<endl;
        cout<<"the sum of the given array is: "<<sum(arr, n);

    //     bs(arr, n);
    //     cout<<"\n\nPost Sorting : ";
    //     for(int i=0; i<n; i++){
    //         cout<<arr[i]<<"  ";
    //     }
    }
