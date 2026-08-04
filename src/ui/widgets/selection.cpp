#include "selection.hpp"

// FileItem implementation

FileItem::FileItem(const QString fileName) {
    layout = new QHBoxLayout;
    setLayout(layout);

    iconLabel = new QLabel(this);
    icon = QIcon::fromTheme(QIcon::ThemeIcon::MediaPlaybackStart);
    iconLabel->setPixmap(icon.pixmap(24, 24));
    layout->addWidget(iconLabel);

    title = new QLabel;
    title->setText(fileName);
    layout->addWidget(title);
}



// FileList implementation

FileList::FileList(QWidget *parent) {
    setFrameStyle(QFrame::Panel | QFrame::Plain);
    setLineWidth(2);
    setWidgetResizable(true);

    container = new QWidget;
    setWidget(container);

    cLayout = new QVBoxLayout;
    cLayout->setAlignment(Qt::AlignTop);
    container->setLayout(cLayout);
}

void FileList::addItem(FileItem *child) {
    itemVector.append(child);
    cLayout->addWidget(child);
}
