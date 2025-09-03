#include<iostream>
using namespace std;
int main()
{
 int n,arr[10],i,item;
 cout<< "Enter the number of elements of the array:";
 cin >> n;
 cout << "Enter the elements of the array:" << endl;
 for(i = 0; i < n; i++) {
 cin >> arr[i]; }
 item=1;
 for(i=0;i<n;i++) {
 if(arr[i] == item)
 {
 item++;
 }
 else
 {
    cout<<"The missing element of the array is: " << item << endl;
 break;
 }
 }
 return 0;
}