/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.6.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout_4;
    QHBoxLayout *horizontalLayout_3;
    QHBoxLayout *horizontalLayout;
    QSlider *verticalSlider;
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout_3;
    QPushButton *MandelbrotPushButton;
    QPushButton *JuliaPushButton;
    QLabel *label;
    QHBoxLayout *horizontalLayout_5;
    QSlider *RealSlider;
    QSlider *ImaginarySlider;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        horizontalLayout_4 = new QHBoxLayout(centralwidget);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        verticalSlider = new QSlider(centralwidget);
        verticalSlider->setObjectName("verticalSlider");
        verticalSlider->setMaximum(1000);
        verticalSlider->setSingleStep(50);
        verticalSlider->setValue(100);
        verticalSlider->setOrientation(Qt::Orientation::Vertical);

        horizontalLayout->addWidget(verticalSlider);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        MandelbrotPushButton = new QPushButton(centralwidget);
        MandelbrotPushButton->setObjectName("MandelbrotPushButton");

        verticalLayout_3->addWidget(MandelbrotPushButton);

        JuliaPushButton = new QPushButton(centralwidget);
        JuliaPushButton->setObjectName("JuliaPushButton");

        verticalLayout_3->addWidget(JuliaPushButton);

        label = new QLabel(centralwidget);
        label->setObjectName("label");

        verticalLayout_3->addWidget(label);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");

        verticalLayout_3->addLayout(horizontalLayout_5);


        horizontalLayout_2->addLayout(verticalLayout_3);


        horizontalLayout->addLayout(horizontalLayout_2);

        RealSlider = new QSlider(centralwidget);
        RealSlider->setObjectName("RealSlider");
        RealSlider->setMinimum(-99);
        RealSlider->setOrientation(Qt::Orientation::Vertical);

        horizontalLayout->addWidget(RealSlider);

        ImaginarySlider = new QSlider(centralwidget);
        ImaginarySlider->setObjectName("ImaginarySlider");
        ImaginarySlider->setMinimum(-99);
        ImaginarySlider->setOrientation(Qt::Orientation::Vertical);

        horizontalLayout->addWidget(ImaginarySlider);


        horizontalLayout_3->addLayout(horizontalLayout);


        horizontalLayout_4->addLayout(horizontalLayout_3);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        MandelbrotPushButton->setText(QCoreApplication::translate("MainWindow", "\320\234\320\260\320\275\320\264\320\265\320\273\321\214\320\261\321\200\320\276\321\202\320\260", nullptr));
        JuliaPushButton->setText(QCoreApplication::translate("MainWindow", "\320\226\321\216\320\273\320\270\320\260", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "TextLabel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
