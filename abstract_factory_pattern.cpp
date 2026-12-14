#include<bits/stdc++.h>
using namespace std;

class IButton{
public:
    virtual void render() = 0;
};

class LightButton : public IButton{
public:
    void render() override{
        // light button rendering logic
        cout<<"Light button\n";
    }
};

class DarkButton : public IButton{
public:
    void render() override{
        // dark button rendering logic
        cout<<"Dark button\n";
    }
};

class ICheckbox{
public:
    virtual void render() = 0;
};

class LightCheckbox : public ICheckbox{
public:
    void render() override{
        // light checkbox rendering logic
        cout<<"Light checkbox\n";
    }
};

class DarkCheckbox : public ICheckbox{
public:
    void render() override{
        // dark checkbox rendering logic
        cout<<"Dark checkbox\n";
    }
};

// interface for factory
class UIFactory{
public:
    virtual unique_ptr<IButton> createButton() = 0;
    virtual unique_ptr<ICheckbox> createCheckBox() = 0;
};

class LightThemeFactory : public UIFactory{
public:
    unique_ptr<IButton> createButton() override {
        return make_unique<LightButton>();
    }
    unique_ptr<ICheckbox> createCheckBox() override {
        return make_unique<LightCheckbox>();
    }
};

class DarkThemeFactory : public UIFactory{
public:
    unique_ptr<IButton> createButton() override {
        return make_unique<DarkButton>();
    }
    unique_ptr<ICheckbox> createCheckBox() override {
        return make_unique<DarkCheckbox>();
    }
};

int main(){

    string type;cin>>type;

    UIFactory* factory;


    // can also apply factory pattern on this creation
    if(type == "light"){
        factory = new LightThemeFactory();
    }
    else if(type == "dark"){
        factory = new DarkThemeFactory();
    }

    auto button = factory->createButton();
    auto checkbox = factory->createCheckBox();

    button->render();
    checkbox->render();

    

    return 0;
}
