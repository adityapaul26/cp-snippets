// CPP STL
#include <bits/stdc++.h> //It imports almost every standard C++ library in one line.
using namespace std;

// pairs

void explainPairs() {
  pair<int, int> p = {1, 3};

  cout << p.first << " " << p.second;

  pair<int, pair<int, int>> p1 = {1, {2, 3}};

  cout << p1.first << " " << p1.second.second << " " << p1.second.first;

  pair<int, int> arr[] = {{1, 2}, {3, 4}, {5, 6}};

  cout << arr[1].second;
}

// vectors
void explainVector() {

  vector<int> v;

  v.push_back(1);
  v.emplace_back(2);

  vector<pair<int, int>> v1;
  v1.push_back({1, 2}); // constructs a pair and then moves it

  vector<pair<int, int>> v2;
  v2.emplace_back(
      1, 2); // constructs the pair directly in the vector (slightly faster)

  vector<int> v3(5, 100);
  vector<int> v4(v3); // copy v3;
                      //

  vector<int>::iterator it = v.begin();

  it++;
  cout << *(it) << " ";

  it = it + 2;
  cout << *(it) << " ";

  vector<int>::iterator it2 = v.end();
  // vector<int>::iterator it3 = v.rend();
  //  vector<int>::iterator it4 = v.rbegin();  these are not much used

  cout << v.back() << " "; // prints the last element

  for (auto it : v) {
    cout << it << " ";
  }

  v.erase(v.begin()); // erase the first element
  v.erase(v.begin() + 2, v.begin() + 4);

  v.insert(v.begin(), 300);

  cout << v.size() << endl;

  v.pop_back(); // pops the last element

  // v1 => {10,20}
  // v2 => {30,40}
  v1.swap(v2);              // v1 -> {30,40} , v2 -> {10,20}
  v.clear();                // erases the entire vector
  cout << v.empty() << " "; // returns true is the vector is empty
}

// list
void explainList() {
  list<int> ls;

  ls.push_back(2);
  ls.emplace_back(2);

  ls.push_front(5);
  ls.emplace_front(3);

  // rest of the functions are same as vector
}

// dequeue
void explainDeque() {
  deque<int> dq;

  dq.push_back(1);    // [1]
  dq.emplace_back(2); // [1, 2]

  dq.push_front(4);    // [4, 1, 2]
  dq.emplace_front(3); // [3, 4, 1, 2]

  dq.pop_back();  // [3, 4, 1]
  dq.pop_front(); // [4, 1]

  dq.back();  // returns 1
  dq.front(); // returns 4

  // rest functions same as vector:
  // begin(), end(), rbegin(), rend(), clear(), insert(), size(), swap(), etc.
}

void explainStack() {
  stack<int> st;

  st.push(1);    // {1}
  st.push(2);    // {2, 1}
  st.push(3);    // {3, 2, 1}
  st.push(3);    // {3, 3, 2, 1}
  st.emplace(5); // {5, 3, 3, 2, 1}

  cout << st.top(); // prints 5  ** st[2] is invalid **

  st.pop(); // st becomes {3, 3, 2, 1}

  cout << st.top();  // 3
  cout << st.size(); // 4
  cout << st.empty();

  stack<int> st1, st2;
  st1.swap(st2);
}

void explainQueue() {
  queue<int> q;
  q.push(1);
  q.emplace(2);

  cout << q.back() << endl;  // prints the last element
  cout << q.front() << endl; // prints the first element

  q.pop();
}

void explainPQ() {
  priority_queue<int> pq;

  pq.push(5);     // {5}
  pq.push(2);     // {5, 2}
  pq.push(8);     // {8, 5, 2}
  pq.emplace(10); // {10, 8, 5, 2}

  cout << pq.top(); // prints 10

  pq.pop(); // {8, 5, 2}

  cout << pq.top(); // prints 8

  // size swap empty function same as others

  // Minimum Heap
  priority_queue<int, vector<int>, greater<int>> pq2;
  pq2.push(5);     // {5}
  pq2.push(2);     // {2, 5}
  pq2.push(8);     // {2, 5, 8}
  pq2.emplace(10); // {2, 5, 8, 10}

  cout << pq2.top(); // prints 2
}

void explainSet() {
  set<int> st;
  st.insert(1);  // {1}
  st.emplace(2); // {1, 2}
  st.insert(2);  // {1, 2}
  st.insert(4);  // {1, 2, 4}
  st.insert(3);  // {1, 2, 3, 4}

  // begin(), end(), rbegin(), rend(), size(), empty(), and swap() are same as
  // vector

  // {1, 2, 3, 4, 5}
  auto it = st.find(3); // iterator to 3

  auto it2 = st.find(6); // returns st.end()

  // {1, 2, 3, 4, 5}
  st.erase(5); // erases 5, takes logarithmic time

  int cnt = st.count(1); // check if 1 exists (0 or 1)

  auto it3 = st.find(3);
  st.erase(it3); // erase by iterator, takes constant time

  auto it1 = st.find(2);
  auto it4 = st.find(4);
  st.erase(it1, it4); // erase [first, last), resulting {1, 4, 5}

  // lower_bound() and upper_bound() work the same as in vector
  auto itlb = st.lower_bound(2);
  auto itub = st.upper_bound(3);
}

void explainMap() {
  map<int, int> mpp;
  map<int, pair<int, int>> mpp2;
  map<pair<int, int>, int> mpp3;

  mpp[1] = 2;
  mpp.emplace(3, 1);
  mpp.insert({2, 4});
  mpp3[{2, 3}] = 10;

  for (auto it : mpp) {
    cout << it.first << " " << it.second << endl;
  }

  cout << mpp[1];
  cout << mpp[5];

  auto it = mpp.find(3);
  cout << (*it).second;

  auto it2 = mpp.find(5);

  // This is the syntax
  auto it3 = mpp.lower_bound(2);
  auto it4 = mpp.upper_bound(3);

  // erase, swap, size, empty are same as above
}

void explainMultimap() {
  // everything same as map, only it can store multiple keys
  // only mpp[key] cannot be used here
}

void explainUnorderedMap() {
  // same as set and unordered_set difference.
}

bool comp(pair<int, int> p1, pair<int, int> p2) {
  if (p1.second < p2.second) {
    return true;
  } else if (p1.second == p2.second) {
    if (p1.first > p2.first)
      return true;
  }
  return false;
}

void explainExtra() {
  int a[] = {1, 5, 3, 2, 4};
  int n = 5;
  sort(a + 2, a + 4);
  sort(a, a + n, greater<int>());

  pair<int, int> pair_arr[] = {{1, 2}, {2, 1}, {4, 1}};
  int pair_n = 3;

  // sort it according to second element
  // if second element is same, then sort it according to first element but in
  // descending
  sort(pair_arr, pair_arr + pair_n, comp);

  // {4,1}, {2,1}, {1,2}

  int num = 7;
  int cnt = __builtin_popcount(num);

  long long num2 = 165786578687;
  int cnt2 = __builtin_popcountll(num2);

  string s = "123";
  sort(s.begin(), s.end());

  do {
    cout << s << endl;
  } while (next_permutation(s.begin(), s.end()));

  int maxi = *max_element(a, a + n);
}

void explainUSet() {
  unordered_set<int> st;

  // lower_bound and upper_bound does not work,
  // rest all functions are same as above, it does not store in any particular
  // order it has better complexity than set in most cases, except some when
  // collision happens
}
