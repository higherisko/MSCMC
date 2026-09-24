#include "window.hpp"

Window::Window() {
    resize(700,500);
    setWindowTitle("MSCMC");
    statusBar()->showMessage("Ready!");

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
    setCentralWidget(mainWidget);

    mainLayout = new QHBoxLayout;
    mainWidget->setLayout(mainLayout);

    leftLayout = new QVBoxLayout;
    mainLayout->addLayout(leftLayout);

    leftTitle = new QLabel("Source", mainWidget);
    leftLayout->addWidget(leftTitle, 0, Qt::AlignHCenter);

    leftLayout->addSpacing(10);
    leftSelected = new FileList(mainWidget);
    leftSelected->addItem(new FileItem("Hallo"));
    leftLayout->addWidget(leftSelected);

    rightLayout = new QVBoxLayout;
    mainLayout->addLayout(rightLayout);

    rightTitle = new QLabel("Destination Folder", mainWidget);
    rightLayout->addWidget(rightTitle, 0, Qt::AlignHCenter);

    rightFolderView = new FileList(mainWidget);
    rightFolderView->addItem(new FileItem("Hi!"));
    rightLayout->addWidget(rightFolderView);
}