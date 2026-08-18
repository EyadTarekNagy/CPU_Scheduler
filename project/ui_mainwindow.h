/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *mainLayout;
    QGroupBox *ganttGroup;
    QVBoxLayout *ganttLayout;
    QScrollArea *ganttScrollArea;
    QWidget *scrollAreaWidgetContents;
    QHBoxLayout *ganttContainerLayout;
    QHBoxLayout *controlsLayout;
    QComboBox *algoBox;
    QLineEdit *idInput;
    QLineEdit *arrivalInput;
    QLineEdit *burstInput;
    QLineEdit *priorityInput;
    QLineEdit *quantumInput;
    QPushButton *addBtn;
    QPushButton *startLiveBtn;
    QPushButton *startStaticBtn;
    QPushButton *resetBtn;
    QTableWidget *tableWidget;
    QHBoxLayout *resultLayout;
    QLabel *avgWTLabel;
    QLabel *avgTATLabel;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1249, 720);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        mainLayout = new QVBoxLayout(centralwidget);
        mainLayout->setObjectName("mainLayout");
        ganttGroup = new QGroupBox(centralwidget);
        ganttGroup->setObjectName("ganttGroup");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(2);
        sizePolicy.setHeightForWidth(ganttGroup->sizePolicy().hasHeightForWidth());
        ganttGroup->setSizePolicy(sizePolicy);
        ganttGroup->setMaximumSize(QSize(16777215, 150));
        ganttLayout = new QVBoxLayout(ganttGroup);
        ganttLayout->setObjectName("ganttLayout");
        ganttScrollArea = new QScrollArea(ganttGroup);
        ganttScrollArea->setObjectName("ganttScrollArea");
        ganttScrollArea->setMaximumSize(QSize(16777215, 100));
        ganttScrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOn);
        ganttScrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName("scrollAreaWidgetContents");
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 1197, 80));
        ganttContainerLayout = new QHBoxLayout(scrollAreaWidgetContents);
        ganttContainerLayout->setObjectName("ganttContainerLayout");
        ganttScrollArea->setWidget(scrollAreaWidgetContents);

        ganttLayout->addWidget(ganttScrollArea);


        mainLayout->addWidget(ganttGroup);

        controlsLayout = new QHBoxLayout();
        controlsLayout->setObjectName("controlsLayout");
        algoBox = new QComboBox(centralwidget);
        algoBox->addItem(QString());
        algoBox->addItem(QString());
        algoBox->addItem(QString());
        algoBox->addItem(QString());
        algoBox->addItem(QString());
        algoBox->addItem(QString());
        algoBox->setObjectName("algoBox");

        controlsLayout->addWidget(algoBox);

        idInput = new QLineEdit(centralwidget);
        idInput->setObjectName("idInput");

        controlsLayout->addWidget(idInput);

        arrivalInput = new QLineEdit(centralwidget);
        arrivalInput->setObjectName("arrivalInput");

        controlsLayout->addWidget(arrivalInput);

        burstInput = new QLineEdit(centralwidget);
        burstInput->setObjectName("burstInput");

        controlsLayout->addWidget(burstInput);

        priorityInput = new QLineEdit(centralwidget);
        priorityInput->setObjectName("priorityInput");

        controlsLayout->addWidget(priorityInput);

        quantumInput = new QLineEdit(centralwidget);
        quantumInput->setObjectName("quantumInput");

        controlsLayout->addWidget(quantumInput);

        addBtn = new QPushButton(centralwidget);
        addBtn->setObjectName("addBtn");

        controlsLayout->addWidget(addBtn);

        startLiveBtn = new QPushButton(centralwidget);
        startLiveBtn->setObjectName("startLiveBtn");

        controlsLayout->addWidget(startLiveBtn);

        startStaticBtn = new QPushButton(centralwidget);
        startStaticBtn->setObjectName("startStaticBtn");

        controlsLayout->addWidget(startStaticBtn);

        resetBtn = new QPushButton(centralwidget);
        resetBtn->setObjectName("resetBtn");

        controlsLayout->addWidget(resetBtn);


        mainLayout->addLayout(controlsLayout);

        tableWidget = new QTableWidget(centralwidget);
        tableWidget->setObjectName("tableWidget");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(1);
        sizePolicy1.setHeightForWidth(tableWidget->sizePolicy().hasHeightForWidth());
        tableWidget->setSizePolicy(sizePolicy1);

        mainLayout->addWidget(tableWidget);

        resultLayout = new QHBoxLayout();
        resultLayout->setObjectName("resultLayout");
        avgWTLabel = new QLabel(centralwidget);
        avgWTLabel->setObjectName("avgWTLabel");

        resultLayout->addWidget(avgWTLabel);

        avgTATLabel = new QLabel(centralwidget);
        avgTATLabel->setObjectName("avgTATLabel");

        resultLayout->addWidget(avgTATLabel);


        mainLayout->addLayout(resultLayout);

        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "CPU Scheduling Simulator", nullptr));
        ganttGroup->setTitle(QCoreApplication::translate("MainWindow", "Gantt Chart", nullptr));
        algoBox->setItemText(0, QCoreApplication::translate("MainWindow", "FCFS", nullptr));
        algoBox->setItemText(1, QCoreApplication::translate("MainWindow", "SJF Preemptive", nullptr));
        algoBox->setItemText(2, QCoreApplication::translate("MainWindow", "SJF Non Preemptive", nullptr));
        algoBox->setItemText(3, QCoreApplication::translate("MainWindow", "Priority Preemptive", nullptr));
        algoBox->setItemText(4, QCoreApplication::translate("MainWindow", "Priority Non Preemptive", nullptr));
        algoBox->setItemText(5, QCoreApplication::translate("MainWindow", "RR", nullptr));

        idInput->setPlaceholderText(QCoreApplication::translate("MainWindow", "Process ID", nullptr));
        arrivalInput->setPlaceholderText(QCoreApplication::translate("MainWindow", "Arrival", nullptr));
        burstInput->setPlaceholderText(QCoreApplication::translate("MainWindow", "Burst", nullptr));
        priorityInput->setPlaceholderText(QCoreApplication::translate("MainWindow", "Priority", nullptr));
        quantumInput->setPlaceholderText(QCoreApplication::translate("MainWindow", "Quantum", nullptr));
        addBtn->setText(QCoreApplication::translate("MainWindow", "Add Process", nullptr));
        startLiveBtn->setText(QCoreApplication::translate("MainWindow", "Live Start", nullptr));
        startStaticBtn->setText(QCoreApplication::translate("MainWindow", "Static Start", nullptr));
        resetBtn->setText(QCoreApplication::translate("MainWindow", "Reset", nullptr));
        avgWTLabel->setText(QCoreApplication::translate("MainWindow", "Avg Waiting Time: 0", nullptr));
        avgTATLabel->setText(QCoreApplication::translate("MainWindow", "Avg Turnaround Time: 0", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
