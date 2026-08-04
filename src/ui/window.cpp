#include "window.hpp"

Window::Window() {
    resize(800,600);
    setWindowTitle("MSCMC");
    
    initActions();
    initMenu();
    initWidgets();
}

void Window::initActions() {
    quitAction = new QAction;
    quitAction->setText("Quit");
    quitAction->setShortcut(tr("ctrl+q"));
    QObject::connect(quitAction,&QAction::triggered,this,&QWidget::close);
}

void Window::initMenu() {
    fileMenu = new QMenu;
    fileMenu->setTitle("File");
    fileMenu->addAction(quitAction);
    menuBar()->addMenu(fileMenu);
}

void Window::initWidgets() {
    mainWidget = new QWidget;
    mainLayout = new QHBoxLayout;
    mainWidget->setLayout(mainLayout);

    leftLayout = new QVBoxLayout;
    mainLayout->addLayout(leftLayout);

    leftSelected = new FileList(mainWidget);
    leftSelected->addItem(new FileItem("Hallo"));
    leftLayout->addWidget(leftSelected);

    setCentralWidget(mainWidget);
}