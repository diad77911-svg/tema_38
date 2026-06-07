#pragma once
#ifndef WEBBROWSER_H
#define WEBBROWSER_H

#include "MyStack.h"
#include <string>

class WebBrowser {
private:
    MyStack<std::string> backStack;  
    MyStack<std::string> forwardStack; 

public:
    void visit(const std::string& url) {
        backStack.push(url);
        while (!forwardStack.isEmpty())
            forwardStack.pop();
    }

    std::string back() {
        if (backStack.isEmpty())
            throw std::logic_error("No history to go back");

        std::string current = backStack.top();
        backStack.pop();

        if (backStack.isEmpty()) {
            backStack.push(current);
            throw std::logic_error("Already at the oldest page");
        }

        forwardStack.push(current);
        return backStack.top();
    }

    std::string forward() {
        if (forwardStack.isEmpty())
            throw std::logic_error("No forward history");

        std::string next = forwardStack.top();
        forwardStack.pop();
        backStack.push(next);
        return next;
    }

    void showStacks() const {
        std::cout << "Back stack: ";
        backStack.show();
        std::cout << "Forward stack: ";
        forwardStack.show();
        std::cout << "------------------------" << std::endl;
    }
};

#endif 