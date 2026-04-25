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
    // parametrized constructor

    void setbook(){
        this->title="NA";
        this->author="NA";
        this->isbn="NA";
    }
    // default

    void setbook( book &b){
        this->title=b.title;
        this->author=b.author;
        this->isbn=b.isbn;
// copy 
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
    book books[100];
   int count;
   public:
   library(){
   this->count=0;
   }
   bool addnewbooks(string &title,string &author,string &isbn);
   bool removebooks(string &isbn);
    void displaydetails();
};
// bool library::addnewbooks(string &title,string &author,string &isbn){
//     if(this->count>=100){
//         return false;
//     }
//     book temp(title,author,isbn);
//     this->books[this->count]=temp;
//     return true;
// }
bool library::removebooks(string &isbn){
    for(int i=0;i<this->count;i++){
        if(this->books[i].getisbn()==isbn){
            for(int j=i;i<this->count-1;j++){
                this->books[j]=this->books[j+1];
            }
            this->count--;
            return true;
        }
    }
    return false;
}

void library::displaydetails() {
    for (int i = 0; i < this->count; i++) {
        this->books[i].toshow();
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
    lib.displaydetails();


    string removeISBN = "103";
    if(lib.removebooks(removeISBN)){
        cout << "\nBook removed successfully\n";
    } else {
        cout << "\nBook not found\n";
    }

    cout << "\n Library After Removal\n";
    lib.displaydetails();

    return 0;
}
