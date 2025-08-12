#include <iostream>
using namespace std;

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
    virtual void display() {cout<<"bogus code"<<endl;}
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
    cwhtext(string s, float r,  int cw) : cwh(s, r)
    {
        words = cw;
    }
    void display()
    {
        cout<<endl;
        cout << "TITLE of the text is  : " << title << endl;
        cout << "RATING of the text is : " << rating << " out of 5." << endl;
        cout << "LENGTH of the text is : " << words << " words" << endl;
    }
};

int main()
{
    string title;
    float rating,vidlength;
    int words;
    title="YOU ARE MINE";
    rating=4.89;
    vidlength=4.56;
    
    cout<<endl;
    // cout<<"*****For cwh VIDEO*****"<<endl;
    cout<<endl;
    cwhvideo djvideo(title,rating,vidlength);
    djvideo.display();


    title="YOU ARE MINE. TEXTUAL!";
    rating=4.89;
    words=1799;
    
    cout<<endl;

    // cout<<"*****For cwh TEXT*****"<<endl;
    cout<<endl;
    cwhtext djtext(title,rating,words);
    djtext.display();


    // cwh *ptr[2];

    // ptr[0]=&djvideo;
    // ptr[1]=&djtext;

    // ptr[0]->display();
    // ptr[1]->display();

    return 0;
}

/*
RULES FOR VIRTUAL FUNCTION:
1. They cannot be static.
2. They are accessed by object pointers.
3. Virtual function can be friend of another class.
4. A function in base class might not be used.
5. If a virtual function is defined in the the base class there is no necessity of
   redefining it in the derived class. If compiler did not fined any display function
   in the derived class then compiler will run base class function.
*/