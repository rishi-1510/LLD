#include<bits/stdc++.h>
using namespace std;

class User{
    string name;
    string phone_no;
    string email;
public:
    User(const string& name, const string& phone_no, const string& email) 
        : name(name), phone_no(phone_no), email(email){}
};

class Inotifier{
public:
    virtual void send(const User& user, const string& message) = 0;
};

class SMSsender : public Inotifier{
public:
    void send (const User& user, const string& message) override {
        // sms send logic here(user.phone_no)
        cout<<"SMS is sent successfully\n";
    }
};

class EmailSender : public Inotifier{
public:
    void send (const User& user, const string& message) override {
        // email send logic here(user.email)
        cout<<"Email is sent successfully\n";
    }
};

class NotificationService{
public:
    void sendNotification(const unique_ptr<Inotifier>& notify, const User& user, const string& message){
        notify->send(user, message);
    }
};

class NotificationFactory{
public:
    static unique_ptr<Inotifier> create(const string& type){
        if(type == "email"){
            return make_unique<EmailSender>();
        }
        else if(type == "sms"){
            return make_unique<SMSsender>();
        }
        // handle rest in better way
        throw invalid_argument("Unknown type");
    }
};

int main(){

    User rishi("rishi", "12345", "@gmail.com");

    string type;cin>>type;

    NotificationService service;

    // Inotifier* notify;

    // if(type=="sms"){
    //     notify = new SMSsender();
    // }
    // else if(type=="email"){
    //     notify = new EmailSender();
    // }

    auto notify = NotificationFactory::create(type);

    service.sendNotification(notify, rishi, "hello");
    service.sendNotification(notify, rishi, "hello");

    return 0;
}
