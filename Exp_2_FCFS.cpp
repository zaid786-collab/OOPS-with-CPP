#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
#include <pthread.h>
using namespace std;

void* fun(void*) {
    cout << "Thread Created\n";
    cout << "Thread Running\n";
    cout << "Thread Terminated\n";
    return NULL;
}

int main() {
    pid_t p = fork();

    if (p == 0) {
        cout << "Child Process Created\n";
        cout << "Child Process Running\n";
        cout << "Child Process Terminated\n";
    }
    else {
        wait(NULL);
        cout << "Parent Process Created\n";

        pthread_t t;
        pthread_create(&t, NULL, fun, NULL);
        pthread_join(t, NULL);

        cout << "Parent Process Terminated\n";
    }

    return 0;
}