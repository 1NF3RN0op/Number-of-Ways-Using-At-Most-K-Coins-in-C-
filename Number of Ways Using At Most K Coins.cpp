#include<iostream>
using namespace std;

int NOWMostK(int coins[], int n, int amount, int K)
{
    int dp[501][101]={0};

    dp[0][0]=1;

    for(int i=0;i<n;i++)
    {
        for(int a=coins[i];a<=amount;a++)
        {
            for(int k=1;k<=K;k++)
            {
                dp[a][k]+=dp[a-coins[i]][k-1];
            }
        }
    }

    int total=0;

    for(int k=0;k<=K;k++)
        {
            total+=dp[amount][k];
        }
    return total;
}

int main()
{
    int n,amount,K;

    cout<<"Enter number of coins: ";
    cin>>n;

    int coins[20];

    cout<<"Enter coin values:\n";
    for(int i=0;i<n;i++)
        {
            cin>>coins[i];
        }
    cout<<"Enter amount: ";
    cin>>amount;

    cout<<"Enter max coins K: ";
    cin>>K;

    cout<<"Number of ways = "<<NOWMostK(coins,n,amount,K);
    return 0;
}
