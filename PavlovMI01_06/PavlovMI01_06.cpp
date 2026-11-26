
#include <iostream>
#include <Windows.h>

int main(int argc,  char* argv[])
{
    setlocale(LC_ALL, "ru");
    using namespace std;
    if (argc > 1) {

        HANDLE h = OpenEventA(EVENT_MODIFY_STATE, FALSE, argv[1]);
        if (h) {
            SetEvent(h);
            CloseHandle(h);
            return 0;
        }
        HANDLE e1 = CreateEventA(NULL, FALSE, FALSE, "Event1");
        HANDLE e2 = CreateEventA(NULL, FALSE, FALSE, "Event2");
        HANDLE e3 = CreateEventA(NULL, FALSE, FALSE, "Event3");
        cout << "10 сек ожидания. Запуск мейна ивента 1" << endl;

        if (WaitForSingleObject(e1, 10000) == WAIT_OBJECT_0) cout << "Event1" << endl;
        else if (WaitForSingleObject(e2, 0) == WAIT_OBJECT_0) cout << "Event2" << endl;
        else if (WaitForSingleObject(e3, 0) == WAIT_OBJECT_0) cout << "Event3" << endl;
        else std::cout << "Таймаут" << endl;

        CloseHandle(e1);
        CloseHandle(e2);
        CloseHandle(e3);
        return 0;
    }
}
