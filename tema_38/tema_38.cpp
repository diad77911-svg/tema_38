#include "WebBrowser.h"
#include <iostream>
#include <string>

int main() {
    WebBrowser browser;

    std::cout << "=== Відвідуємо сайти ===" << std::endl;
    browser.visit("google.com");
    browser.visit("github.com");
    browser.visit("stackoverflow.com");
    browser.showStacks();

    std::cout << "=== Назад ===" << std::endl;
    std::cout << "Back: " << browser.back() << std::endl;
    browser.showStacks();

    std::cout << "Back: " << browser.back() << std::endl;
    browser.showStacks();

    std::cout << "=== Вперед ===" << std::endl;
    std::cout << "Forward: " << browser.forward() << std::endl;
    browser.showStacks();

    std::cout << "Forward: " << browser.forward() << std::endl;
    browser.showStacks();

    std::cout << "=== Новий перехід (очищує стек вперед) ===" << std::endl;
    browser.visit("wikipedia.org");
    browser.showStacks();

    return 0;
}