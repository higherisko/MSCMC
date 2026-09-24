#pragma once

#include <QMainWindow>
#include <QWidget>
#include <QObject>

#include <QMenu>
#include <QMenuBar>
#include <QStatusBar>
#include <QAction>

#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>

#include "widgets/selection.hpp"

class Window: public QMainWindow {
    Q_OBJECT
    
public:
    Window();
    
private:
    // MENUS
    
    QMenu *fileMenu; // File menu
    QAction *quitAction;
    
    // CENTRAL WIDGET
    
    QWidget *mainWidget;
    QHBoxLayout *mainLayout;
    
    QVBoxLayout *leftLayout;
    QLabel *leftTitle;
    FileList *leftSelected;
    QHBoxLayout *bottomLayout;
    QPushButton *leftAdd;
    QPushButton *leftRemove;

    QVBoxLayout *centreLayout;
    QPushButton *startButton;
    
    QVBoxLayout *rightLayout;
    QLabel *rightTitle;
    QHBoxLayout *rightUpLayout;
    QPushButton *rightFolderSelect;
    QLabel *rightFolder;
    FileList *rightFolderView;
    
    // INITIALIZATION FUNCTIONS
    
    void initActions();
    void initMenu();
    void initWidgets();
};