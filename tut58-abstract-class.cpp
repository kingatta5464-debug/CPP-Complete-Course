#include <iostream>
using namespace std;

// ABSTARCT BASE CLASS
// the typye of class that we built only to derive classes from it and do work on those derived classes. it has at least on pure virtual function. we can not make any object of that class.
class cwh
{
protected:
    string title;
    float rating;

public:
    cwh(string s, float r)
    {
        title = s;
        rating = r;
    }
    virtual void display() = 0; // do nothing function-->called as pure virtual function
    // pure virtual function means we have to write a function similer to it in derived class otherwise complier will throw error
};
class cwhvideo : public cwh
{
    float vidlength;

public:
    cwhvideo(string s, float r, float v) : cwh(s, r)
    {
        vidlength = v;
    }
    void display()
    {
        cout << "Title of the video is  : " << title << endl;
        cout << "Rating of the video is : " << rating << " out of 5." << endl;
        cout << "Length of the video is : " << vidlength << " minutes" << endl;
    }
};

class cwhtext : public cwh
{
    int words;

public:
    cwhtext(string s, float r, int cw) : cwh(s, r)
    {
        words = cw;
    }
    void display()
    {
        cout << endl;
        cout << "TITLE of the text is  : " << title << endl;
        cout << "RATING of the text is : " << rating << " out of 5." << endl;
        cout << "LENGTH of the text is : " << words << " words" << endl;
    }
};

int main()
{
    string title;
    float rating, vidlength;
    int words;
    title = "YOU ARE MINE";
    rating = 4.89;
    vidlength = 4.56;

    cwhvideo djvideo(title, rating, vidlength);
    title = "YOU ARE MINE. TEXTUAL!";
    rating = 4.89;
    words = 1799;

    cwhtext djtext(title, rating, words);

    cwh *ptr[2];

    ptr[0] = &djvideo;
    ptr[1] = &djtext;

    ptr[0]->display();
    ptr[1]->display();

    return 0;
}