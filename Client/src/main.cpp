#include <QApplication>
#include <QLabel>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    QLabel label("Hi 2!");
    label.resize(250, 50);
    label.show();
    
    return app.exec();
}