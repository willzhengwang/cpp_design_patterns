// refer to https://refactoring.guru/design-patterns/strategy/cpp/example#example-0
#include <string>
#include <iostream>
#include <memory>
#include <algorithm>
#include <iterator>
#include <functional>
using namespace std;

class Strategy{
    // interface class
public:
    virtual std::string doSomething(std::string_view data) const = 0;
};

class Context {
    /*
    Usually the Context class accepts a strategy in the constructor, also provides a
    setter to change the strategy at runtime (dynamic strategy)
    */
public:
    explicit Context(std::unique_ptr<Strategy>&& strategy = {}):
        strategy_(std::move(strategy)) {
    }

    void set_strategy(std::unique_ptr<Strategy>&& strategy) {
        strategy_ = std::move(strategy);
    }

    void doSomeBusinessLogic() {
        if (strategy_) {
            std::cout << "Process a string with a strategy. But not sure which strategy is applied.\n";
            
            std::string result = strategy_->doSomething("aecbd");
            std::cout << "The result is: " << result << std::endl;
        }
    }

private:
    std::unique_ptr<Strategy> strategy_;
};

class ConcreteStrategyA: public Strategy {
public:
    std::string doSomething(std::string_view data) const override {
        std::cout << "Sort the string: " << data << std::endl;
        std::string result(data);
        std::sort(std::begin(result), std::end(result), std::greater<>());
        return result;
    }
};

class ConcreteStrategyB: public Strategy {
    //
    std::string doSomething(std::string_view data) const override {
        std::cout << "Reverse the string: " << data << std::endl;
        std::string result(data);
        std::reverse(result.begin(), result.end());
        return result;
    }
};

void clientcode() {
    std::cout << "Client uses Strategy A\n";
    Context context(std::make_unique<ConcreteStrategyA>());
    context.doSomeBusinessLogic();

    std::cout << "Client uses Strategy B\n";
    context.set_strategy(std::make_unique<ConcreteStrategyB>());
    context.doSomeBusinessLogic();
};

int main() {
    clientcode();
    return 0;
}


