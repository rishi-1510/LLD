#include<bits/stdc++.h>
using namespace std;

class Logger{
private:
    Logger() = default;                                 // private constructor
    Logger(const Logger&) = delete;                     // no copy constructor
    Logger& operator=(const Logger&) = delete;          // no copy assign

public:
    static Logger& getInstance(){
        static Logger instance;                 // created once, thread safety in C++11+
        return instance;
    }

    void info(const string& msg){
        cout<<"Logged Successfully\n";
    }
};

int main(){

    Logger::getInstance().info("Payment Received");


    return 0;
}
