// geedy algorithm for activity selection problem
#include <bits/stdc++.h>
using namespace std;

// function to compare the finish time of activities
bool compare(const vector<int> &a, const vector<int> &b)
{

  return a[1] < b[1];
}
// function to select the maximum number of activities that can be performed by a single person
int activitySelection(vector<int> &start, vector<int> &finish)
{

  vector<vector<int>> arr;
  for (int i = 0; i < start.size(); i++)
  {

    arr.push_back({start[i], finish[i]}); // pushing the start and finish time of activities in a 2D vector
  }

  sort(arr.begin(), arr.end(), compare);
  int cnt = 0;
  int j = 0;

  for (int i = 1; i < arr.size(); i++)
  {

    if (arr[i][0] > arr[j][1])
    {

      cnt++;
      j = i;
    }
  }

  return cnt;
}

int main()
{

  vector<int> start = {1, 3, 0, 4, 7};
  vector<int> finish = {2, 4, 6, 8, 8};

  cout << activitySelection(start, finish) << endl;
  return 0;
}
