#ifndef __APPLICATION_H__
#define __APPLICATION_H__

class Application {
public:
    static Application& GetInstance() {
        static Application instance;
        return instance;
    }

    void Start();
    void MainEventLoop();
    void Reboot();

private:
    Application(); 
    ~Application();
    Application(const Application&) = delete;
    Application& operator=(const Application&) = delete;
};

#endif // __APPLICATION_H__

