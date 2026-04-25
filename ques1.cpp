#include<iostream>
#include<string>
using namespace std;
class book{
    private:
    string title;
    string author;
    string isbn;
    public:
    void setbook(string &title,string &author,string &isbn){
        this->title=title;
        this->author=author;
        this->isbn=isbn;
    }
     string getisbn(){
        return isbn;
    }
    void  toshow(){
        cout<<title<<endl;
        cout<<author<<endl;
        cout<<isbn<<endl;
    }
};
class library{
    // to create array of book objects
book books[500];
int count;
public:
library(){
    count=0;
}
bool addnewbooks(string &title,string &author,string &isbn);
bool removeooks(string &isbn);
void display();
};

bool library::addnewbooks(string &title,string &author,string &isbn){
    if(count>=500){
        return false;
    }
    books[count].setbook(title,author,isbn);
    count++;
    return true;  
}
bool library::removeooks(string &isbn){
    for(int i=0;i<count;i++){
        if(books[i].getisbn()==isbn){
            for(int j=i;i<count-1;j++){
                books[j]=books[j+1];
            }
            count--;
            return true;
        }
    }
    return false;
}
void library::display(){
    for(int i=0;i<count;i++){
        books[i].toshow();
    }
}
int main(){

    library lib;

    // Creating 5 books
    string t1="Cpp", a1="yugam", i1="101";
    string t2="DSA", a2="ayush", i2="102";
    string t3="OS", a3="tanya", i3="103";
    string t4="CN", a4="kangna", i4="104";
    string t5="DBMS", a5="seerat", i5="105";

    // Adding books
    lib.addnewbooks(t1,a1,i1);
    lib.addnewbooks(t2,a2,i2);
    lib.addnewbooks(t3,a3,i3);
    lib.addnewbooks(t4,a4,i4);
    lib.addnewbooks(t5,a5,i5);

    cout << "\n Library Before Removal\n";
    lib.display();

    // Removing 1 book (ISBN = 103)
    string removeISBN = "103";
    if(lib.removeooks(removeISBN)){
        cout << "\nBook removed successfully\n";
    } else {
        cout << "\nBook not found\n";
    }

    cout << "\n Library After Removal\n";
    lib.display();

    return 0;
}
