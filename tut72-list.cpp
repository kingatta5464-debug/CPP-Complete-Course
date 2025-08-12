#include <iostream>
#include <list>
using namespace std;

void display(list<int> &l)
{
    cout << "Your list is : ";
    list<int>::iterator it;
    for (it = l.begin(); it != l.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;
}

int main()
{

    cout << "*** LIST - 1***" << endl;

    list<int> list1;
    int size, element;

    cout << "Enter size of list : ";
    cin >> size;

    cout << "Enter " << size << " elements : " << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> element;
        list1.push_back(element);
        cout << " ";
    }

    // list1.push_back(9);
    // list1.push_back(5);
    // list1.push_back(7);
    // list1.push_back(12);
    display(list1);

    cout << "after pop up function ";
    list1.pop_front();
    display(list1);

    cout << "after sorting function ";
    list1.sort();
    display(list1);

    cout << "after reverse function ";
    list1.reverse();
    display(list1);
    cout << endl;

    display(list1);
    int rem;
    cout << "which nmuber you want to remove from above the list?" << endl;
    cin >> rem;

    list1.remove(rem);
    cout << "after remove function ";
    display(list1);


    cout << "*** LIST - 2***" << endl;

    list<int> list2(5);
    list<int>::iterator itr = list2.begin();
    *itr = 14;
    itr++;
    *itr = 55;
    itr++;
    *itr = 3;
    itr++;
    *itr = 112;
    itr++;
    *itr = 99;
    itr++;
    display(list2);
    

    //swap function
    list1.swap(list2);
    cout<<"list1: "<<endl;
    display(list1);
    cout<<"list2: "<<endl;
    display(list2);



    list2.sort();

    list1.merge(list2);
    cout << "after merging list1 with list2, ";
    display(list1);

    return 0;
}