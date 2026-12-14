#include<bits/stdc++.h>
using namespace std;

class User{
    string name;
    string phone;
    string email;

    // private constuctor
    User(const string& name, const string& phone, const string& email) : 
            name(name), phone(phone), email(email) {}

    public:
        class Builder{
        private:
            string name_;
            string phone_;
            string email_;

        public:
            Builder& withName(const string& name){
                name_ = name;
                return *this;
            }
            Builder& withPhone(const string& phone){
                phone_ = phone;
                return *this;
            }
            Builder& withEmail(const string& email){
                email_ = email;
                return *this;
            }

            User build() const {
                // can add extra validation here
                return User(name_, phone_, email_);
            }
        };

    void info(){
        cout<<"Name : "<<name<<'\n';
        cout<<"Phone : "<<phone<<'\n';
        cout<<"Email : "<<email<<'\n';
    }
};


int main(){

    User u = User::Builder()
                .withName("Rishi")
                .withEmail("@gmail.com")
                .withPhone("12345")
                .build();


    u.info();
    

    return 0;
}
