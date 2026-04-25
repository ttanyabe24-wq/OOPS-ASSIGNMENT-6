#include<iostream>
using namespace std;
class account{
    private:
    const long accountnum;
    long transid;
    string transtype;
    double balance;
    public:
     account(long accNo, double bal = 0.0) : accountnum(accNo) {
        this->balance = bal;
        this->transid = 0;
    }
    // debit
    void depositamount(long to,long from,double amount){
        if(this->accountnum==from && this->balance>=amount){
this->balance-=account;
this->transid++;
this->transid++;
this->transtype="debit";
return this->transid;
  }
  return -1;


}
};