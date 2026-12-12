
#include <bits/stdc++.h>
using namespace std;

vector<vector<double>> a;
vector<double> b;
vector<double> x;
double tolErr = 0.00001;
int n;

// gauss seidle function
void gaussSeidle()
{
    cout << fixed << setprecision(6);
    double sum, prev;
    int iter = 1;
    double max_err = 100;
    while (max_err > tolErr)
    {
        max_err = 0;
        // assuming that the initial guess is 0 for all variables
        cout << "Iteration: " << iter;
        for (int i = 0; i < n; i++)
        {
            // initial sum is zero so that we can add next
            sum = 0;
            // storing the previous value of x[i] to calculate the error
            prev = x[i];
            for (int j = 0; j < n; j++)
            {
                if (i != j)
                {
                    sum += a[i][j] * x[j];
                }
            }
            // calculating the new value of x[i] using the formula
            x[i] = (b[i] - sum) / a[i][i];
            double err = abs(x[i] - prev);
            if (err > max_err)
            {
                max_err = err;
                // cout << "max error: " << max_err << endl;
            }
            cout << "x[ " << i << "] = " << x[i] << "\t";
        }
        cout << "maximum error: " << max_err;

        cout << endl;
        // cout << "maximum error: " << max_err << endl;
        iter++;
    }
}

int main()
{

    cin >> n;
    a = vector<vector<double>>(n, vector<double>(n, 0));
    b = vector<double>(n, 0);
    x = vector<double>(n, 0);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {

            cin >> a[i][j];
        }
    }
    // loop to take input for vector b
    for (int i = 0; i < n; i++)
    {

        cin >> b[i];
    }

    cout << "Result: " << endl;
    gaussSeidle();
}

/*
3
5 2 1
1 4 2
1 2 5
 12 15 20
*/