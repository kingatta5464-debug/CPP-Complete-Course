// #include<iostream>
// using namespace std;
// int main(){
// // int N,sum;
// // cout<<"Enter a natural number : ";
// // cin>>N;
// // cout<<endl;

// // sum=0;
// // for(int i=1; i<=N; i++){

// //     sum=sum+i;
// // }

// // cout<<"sum of first "<<N<<" natural numbers is : "<<sum<<endl;

// // int n;
// // cout<<"enter a number : ";
// // cin>>n;
// // int i=1;
// // int fac=1;
// // // while (i<=n)
// // // {
// // //     fac = fac*i;
// // //     i++;
// // // }

// // // cout<<"factorial of "<<n<<" is = "<<fac<<endl;

// // int number;
// // cout<<"enter number : ";
// // cin>>number;
// // int revnumber=0;

// // do
// // {
// //     int digit= number%10;
// //     revnumber= revnumber*10+digit;
// //     number=number/10;
// // } while (number!=0);
// // cout<<"reverse number is as : "<<revnumber<<endl;

// // int n;
// // cout<<"enter the number : ";
// // cin>>n;

// // for(int i=1;i<=10;i++){

// // cout<<n<<" * "<<i<<" = "<<n*i<<endl;
// // }

// int n;
// cout<<"enter number : ";
// cin>>n;
// while ()
// {
//     /* code */
// }

//     return 0;
// }

#include <iostream>
using namespace std;

int main()
{
    // int a, b;
    // cout << "Enter two integers: ";
    // cin >> a >> b;

    // do {
    //     if(a > b) {
    //         a -= b;
    //     } else {
    //         b -= a;
    //     }
    // } while(a != b);

    // cout << "GCD is: " << a << endl;
    int n, i = 1, count = 0;
    cout << "enter number : ";
    cin >> n;
    cout << endl;
    while (i <= n)
    {
        if (n % i == 0)
        {
            count++;
        }
        i++;
    }
    if (count == 2)
    {
        cout << "number is prime";
    }
    else
    {
        cout << "number is NOT prime";
    }

    return 0;
}
