#include <iostream>
using namespace std;

// Base Class
class Media
{
protected:
    string title;
    string publicationDate;
    int uniqueID;
    string publisher;

public:
    Media(string t, string pd, int id, string pub)
    {
        title = t;
        publicationDate = pd;
        uniqueID = id;
        publisher = pub;
    }

    virtual void displayInfo()
    {
        cout << "Title: " << title << endl;
        cout << "Publication Date: " << publicationDate << endl;
        cout << "ID: " << uniqueID << endl;
        cout << "Publisher: " << publisher << endl;
    }

    void checkOut()
    {
        cout << title << " has been checked out.\n";
    }

    void returnItem()
    {
        cout << title << " has been returned.\n";
    }
};



// Book Class
class Book : public Media
{
private:
    string author;
    string ISBN;
    int numberOfPages;

public:
    Book(string t,string pd,int id,string pub,string a,string isbn,int pages)
        : Media(t,pd,id,pub)
    {
        author = a;
        ISBN = isbn;
        numberOfPages = pages;
    }

    void displayInfo()
    {
        Media::displayInfo();
        cout << "Author: " << author << endl;
        cout << "ISBN: " << ISBN << endl;
        cout << "Pages: " << numberOfPages << endl;
    }
};



// DVD Class
class DVD : public Media
{
private:
    string director;
    int duration;
    string rating;

public:
    DVD(string t,string pd,int id,string pub,string d,int dur,string r)
        : Media(t,pd,id,pub)
    {
        director = d;
        duration = dur;
        rating = r;
    }

    void displayInfo()
    {
        Media::displayInfo();
        cout << "Director: " << director << endl;
        cout << "Duration: " << duration << " minutes\n";
        cout << "Rating: " << rating << endl;
    }
};



// CD Class
class CD : public Media
{
private:
    string artist;
    int numberOfTracks;
    string genre;

public:
    CD(string t,string pd,int id,string pub,string ar,int tracks,string g)
        : Media(t,pd,id,pub)
    {
        artist = ar;
        numberOfTracks = tracks;
        genre = g;
    }

    void displayInfo()
    {
        Media::displayInfo();
        cout << "Artist: " << artist << endl;
        cout << "Tracks: " << numberOfTracks << endl;
        cout << "Genre: " << genre << endl;
    }
};



// Magazine Class
class Magazine : public Media
{
private:
    int issueNumber;

public:
    Magazine(string t,string pd,int id,string pub,int issue)
        : Media(t,pd,id,pub)
    {
        issueNumber = issue;
    }

    void displayInfo()
    {
        Media::displayInfo();
        cout << "Issue Number: " << issueNumber << endl;
    }
};



// Search Class (Function Overloading)
class Search
{
public:
    void search(string title)
    {
        cout << "Searching media by Title: " << title << endl;
    }

    void search(string title, string author)
    {
        cout << "Searching media by Title: " << title
             << " and Author: " << author << endl;
    }

    void search(int year)
    {
        cout << "Searching media by Publication Year: " << year << endl;
    }
};



// Main Function
int main()
{
    Book b("C++ Programming","2022",101,"Pearson","Bjarne Stroustrup","12345",500);
    DVD d("Inception","2010",102,"Warner Bros","Christopher Nolan",148,"PG-13");
    CD c("Thriller","1982",103,"Epic","Michael Jackson",9,"Pop");
    Magazine m("Tech Today","2024",104,"TechPub",15);

    Search s;

    cout << "\nBook Info\n";
    b.displayInfo();
    b.checkOut();

    cout << "\nDVD Info\n";
    d.displayInfo();

    cout << "\nCD Info\n";
    c.displayInfo();

    cout << "\nMagazine Info\n";
    m.displayInfo();

    cout << "\nSearch Operations\n";
    s.search("C++ Programming");
    s.search("C++ Programming","Bjarne Stroustrup");
    s.search(2022);

    return 0;
}
