#include <iostream>
#include <vector>
using namespace std;

template <class t>
void display(vector<t> &v)
{
    cout << "Your vector array is: ";
    for (int i = 0; i < v.size(); i++)
    {
        // cout<<v.at(i);//this function also used to display vector array
        cout << v[i] << " ";
    }
}
int main()
{
    cout << "**** V E C T O R ---> VEC-1 ****" << endl;

    vector<int> vec1;
    int element, size;
    cout << "Enter the size of vector : ";
    cin >> size;
    cout << "Enter the values : " << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> element;
        vec1.push_back(element);
    }
    // vec1.pop_back();//this is used to remove an element from end of array
    // vector <int> :: iterator atta=vec1.begin(); //iterator is used to insert values at specific place.
    // vec1.insert(atta+2,3,54);

    display(vec1);

    cout << endl;

    cout << "**** V E C T O R ---> VEC-2a (char) ****" << endl;

    int size2a;
    cout << "Enter the size of vector : ";
    cin >> size2a;
    char element1a;
    vector<char> vec2a;
    cout << "Enter the values : " << endl;
    for (int i = 0; i < size2a; i++)
    {
        cin >> element1a;
        vec2a.push_back(element1a);
    }
    display(vec2a);

    cout << endl;

    cout << "**** V E C T O R ---> VEC-2 (string) ****" << endl;

    string element1b;
    vector<string> vec2(4);

    cout << "Size of vector is 4." << endl;
    cout << "Enter the values : " << endl;
    for (int i = 0; i < 4; i++)
    {
        cin >> element1b;
        vec2.push_back(element1b);
    }
    display(vec2);
    cout << endl;

    cout << "**** V E C T O R ---> VEC-3(string) ****" << endl;

    string element1;
    // vector<string> vec2(4);
    vector<string> vec3(vec2);
    cout << "Size of vector is 4." << endl;
    cout << "Enter the values : " << endl;
    for (int i = 0; i < 4; i++)
    {
        cin >> element1;
        vec3.push_back(element1);
    }
    display(vec3);
    cout << endl;

    cout << "**** V E C T O R ---> VEC-4 ****" << endl;

    vector<int> vec4(10, 10000);
    display(vec4);

    return 0;
}