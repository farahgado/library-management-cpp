#include <iostream>
#include <string>
using namespace std;

class Book{
private:
    string title ;
    string author;
public:
    void SetTitle(string t){
           title=t ;
       }
    void SetAuthor(string au){
            author=au;
       }
    string GetTitle(){
           return title;
       }
    string GetAuthor(){
           return author;
       }
    virtual void displayInfo()=0;
    virtual ~Book() {}
   };
class Ebook: public Book {
private:
    string fileformat;

public:
    void SetFileformat(string ff){
           fileformat=ff;
       }
       
    void displayInfo() override{
           cout<<"Ebook"<<endl;
           cout <<"Title: "<<GetTitle()<<endl;
           cout <<"Author: "<<GetAuthor()<<endl;
           cout <<"File Format: "<<fileformat<<endl;
       }
 };
       
class Printedbook: public Book {
private:
    string publisher;
    string bookg;
public:
    void SetPublisher(string p){
               publisher=p;
           }
    void Setbookg(string g){
               bookg=g;
           }
           
    void displayInfo() override{
           cout<<"Printed book"<<endl;
           cout <<"Title: "<<GetTitle()<<endl;
           cout <<"Author: "<<GetAuthor()<<endl;
           cout <<"Publisher: "<<publisher<<endl;
           cout <<"Book's Genre: "<<bookg<<endl;

       }
 };

class Library{
private:
    Book* books[100];
    int num_books=0;
public:
    void addbook(Book* b){
        if (num_books<100){
            books [num_books]=b;
            num_books ++;
        }
    }
    
    void displayAllbooks(){
        cout<<"All Books \n"<<endl;
        for (int i=0;i<num_books;i++){
            books[i]->displayInfo();
            cout<<endl;
        }     
     }
};

int main() {
    
    Ebook e1;
    e1.SetTitle("Atomic Habits");
    e1.SetAuthor("James Clear");
    e1.SetFileformat("PDF");

    Printedbook p1;
    p1.SetTitle("Harry Potter");
    p1.SetAuthor("J.K.Rowling");
    p1.SetPublisher("Bloomsbury");
    p1.Setbookg("Fantasy");

    Library l;
    l.addbook(&e1);
    l.addbook(&p1);
    l.displayAllbooks();
    
    
    return 0;
}