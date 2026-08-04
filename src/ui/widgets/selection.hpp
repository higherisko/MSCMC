#pragma once

#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QScrollArea>
#include <QLabel>
#include <QVector>
#include <QIcon>

class FileItem : public QWidget {
    Q_OBJECT

public:
    explicit FileItem(const QString fileName);

private:
    QHBoxLayout *layout;
    QLabel *iconLabel;
    QIcon icon;
    QLabel *title;
};



class FileList : public QScrollArea {
    Q_OBJECT

public:
    explicit FileList(QWidget *parent = nullptr);
    void addItem(FileItem *child);

private:
    QWidget *container;
    QVBoxLayout *cLayout;
    QVector<FileItem*> itemVector;
};