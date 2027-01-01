#include<iostream>
#include<vector>
using namespace std;

vector<int> MaxMin(const vector<int>& arr,int low,int high){
  vector<int> res(2);
  if(low == high){
    return {arr[low],arr[high]};
  }

  if(high == low+1){
   return {min(arr[low],arr[high]),max(arr[low],arr[high])};
  }

  int mid = (low+high)/2;
  vector<int> res1 = MaxMin(arr,low,mid);
  vector<int> res2 = MaxMin(arr,mid+1,high);
  return {min(res1[0],res2[0]),max(res1[1],res2[1])};
}

int main(){
  vector<int> arr ={45,48,41,25,31,74,78,63,25,47};
  vector<int> res = MaxMin(arr,0,arr.size()-1);

  cout<<"Minimum = "<<res[0]<<endl;
  cout<<"Maximum = "<<res[1];
  return 0;
}