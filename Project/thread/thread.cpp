#include "thread.h"
#include<iostream>
using namespace std;

void thread_class::func1() {

    int value = 100;

    thread t([value]() {
        std::cout << "値は " << value << endl;
        });

    t.join();
}

void thread_class::func2() {

    int value = 200;

    auto F = ([](int value) {
        for (int i = 0; i < 10000; i++) {
            value++;
        }
        std::cout << "値は " << value << endl;
        });

    jthread th[3];

    for (auto& p : th) {
        p = jthread(F,200);
    }
}

loop_class::loop_class() {

    auto f = ([](std::stop_token st,int value) {
        while (!st.stop_requested()) {
            value++;
        }
        std::cout << "value :" << value << endl;
        });

    jth = jthread(f, 200);
}

//loop_class::~loop_class() = default;
loop_class::~loop_class() {
    jth.request_stop();
}