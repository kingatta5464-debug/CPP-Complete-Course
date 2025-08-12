#include <iostream>
#include <cmath>
using namespace std;

class point
{
    int x, y;

public:
    friend point distance(point, point);
    void setvalue(int a, int b)
    {
        x = a;
        y = b;
    }
    void dispaly()
    {
        cout << "the point is (" << x << "," << y << ")" << endl;
    }
};

point distance(point n, point m)
{
    int o1, o1_diff, o2, o2_diff, ans;
    double answer;
    o1 = m.x - n.x;
    o1_diff = pow(o1, 2);
    cout << "point 1: " << o1_diff << endl;
    o2 = m.y - n.y;
    o2_diff = pow(o2, 2);
    cout << "point 2: " << o2_diff << endl;

    ans = o1_diff + o2_diff;
    cout << "their plus is:  " << ans << endl;
    answer = sqrt(ans);

    cout << "answer is : " << answer << endl;
}

int main()
{
    point j, k;
    j.setvalue(2, 1);
    j.dispaly();
    k.setvalue(4, 5);
    k.dispaly();
    distance(j, k);

    return 0;
}