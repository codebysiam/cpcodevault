#include <bits/stdc++.h>
using namespace std;
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

int random_in(int l, int h){
  return uniform_int_distribution<int>(l, h)(rng);
}

int partition(vector<int>& a, int low, int high){
  // we are randomly selecting the pivot
  swap(a[low], a[random_in(low, high)]);
  int pivot = a[low];
  int i = low, j = high;
  while(true){
    while(a[i] < pivot) i++;
    while(a[j] > pivot) j--;
    if(i >= j) return j;
    swap(a[i++], a[j--]);
  }
}

void quick_sort_inside(vector<int>& a, int low, int high){
  if(low >= high) return;
  int pivot_pos = partition(a, low, high);
  quick_sort_inside(a, low, pivot_pos);
  quick_sort_inside(a, pivot_pos+1, high);
}

void quick_sort(vector<int>& a) {
  int n = a.size();
  quick_sort_inside(a, 0, n-1);
}

int main(){
  ios::sync_with_stdio(false); cin.tie(nullptr);
  int n; cin >> n; vector<int> a(n); for(int &x: a) cin >> x;
  quick_sort(a);
  for(int &x: a) cout << x << ' ';
  cout << '\n';
  return 0;
}