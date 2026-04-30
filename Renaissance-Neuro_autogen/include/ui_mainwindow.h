/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>
#include <clickwidget.h>
#include "wavewidget.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionSave;
    QAction *actionExport_as;
    QAction *actionCut;
    QAction *actionCopy;
    QAction *actionPaste;
    QAction *actionDelete_Unit;
    QAction *actionK_Means;
    QAction *actionDB_Scan;
    QAction *actionAgglomerative;
    QAction *actionHierarchical;
    QAction *actionKiloSort;
    QAction *actionSpikeAI;
    QAction *actionR_Studio;
    QAction *actionPython;
    QAction *actionMATLAB;
    QAction *actionC;
    QAction *action_txt;
    QAction *action_nex;
    QAction *action_nex_save;
    QAction *action_txt_save;
    QAction *actionGaussian_Mixture;
    QAction *actionBatch_Autosort;
    QAction *actionMerge_Files;
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    WaveWidget *C_2;
    QPushButton *changeFeatureSpace;
    ClickWidget *C;
    QPushButton *pushButton_4;
    QLabel *label_3;
    QPushButton *deleteUnit;
    QLabel *label_2;
    QLabel *label_5;
    QLabel *label_4;
    QPushButton *pushButton_3;
    ClickWidget *C_3;
    QPushButton *pushButton_2;
    QMenuBar *menubar;
    QMenu *menuFile;
    QMenu *menuImport;
    QMenu *menuSave_as;
    QMenu *menuEdit;
    QMenu *menuSort;
    QMenu *menuMacros;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1244, 446);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow->sizePolicy().hasHeightForWidth());
        MainWindow->setSizePolicy(sizePolicy);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: rgb(22, 22, 22)"));
        actionSave = new QAction(MainWindow);
        actionSave->setObjectName("actionSave");
        actionExport_as = new QAction(MainWindow);
        actionExport_as->setObjectName("actionExport_as");
        actionCut = new QAction(MainWindow);
        actionCut->setObjectName("actionCut");
        actionCopy = new QAction(MainWindow);
        actionCopy->setObjectName("actionCopy");
        actionPaste = new QAction(MainWindow);
        actionPaste->setObjectName("actionPaste");
        actionDelete_Unit = new QAction(MainWindow);
        actionDelete_Unit->setObjectName("actionDelete_Unit");
        actionK_Means = new QAction(MainWindow);
        actionK_Means->setObjectName("actionK_Means");
        actionDB_Scan = new QAction(MainWindow);
        actionDB_Scan->setObjectName("actionDB_Scan");
        actionAgglomerative = new QAction(MainWindow);
        actionAgglomerative->setObjectName("actionAgglomerative");
        actionHierarchical = new QAction(MainWindow);
        actionHierarchical->setObjectName("actionHierarchical");
        actionKiloSort = new QAction(MainWindow);
        actionKiloSort->setObjectName("actionKiloSort");
        actionSpikeAI = new QAction(MainWindow);
        actionSpikeAI->setObjectName("actionSpikeAI");
        actionR_Studio = new QAction(MainWindow);
        actionR_Studio->setObjectName("actionR_Studio");
        actionPython = new QAction(MainWindow);
        actionPython->setObjectName("actionPython");
        actionMATLAB = new QAction(MainWindow);
        actionMATLAB->setObjectName("actionMATLAB");
        actionC = new QAction(MainWindow);
        actionC->setObjectName("actionC");
        action_txt = new QAction(MainWindow);
        action_txt->setObjectName("action_txt");
        action_nex = new QAction(MainWindow);
        action_nex->setObjectName("action_nex");
        action_nex_save = new QAction(MainWindow);
        action_nex_save->setObjectName("action_nex_save");
        action_txt_save = new QAction(MainWindow);
        action_txt_save->setObjectName("action_txt_save");
        actionGaussian_Mixture = new QAction(MainWindow);
        actionGaussian_Mixture->setObjectName("actionGaussian_Mixture");
        actionBatch_Autosort = new QAction(MainWindow);
        actionBatch_Autosort->setObjectName("actionBatch_Autosort");
        actionMerge_Files = new QAction(MainWindow);
        actionMerge_Files->setObjectName("actionMerge_Files");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(centralwidget->sizePolicy().hasHeightForWidth());
        centralwidget->setSizePolicy(sizePolicy1);
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        C_2 = new WaveWidget(centralwidget);
        C_2->setObjectName("C_2");
        QSizePolicy sizePolicy2(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy2.setHorizontalStretch(1);
        sizePolicy2.setVerticalStretch(1);
        sizePolicy2.setHeightForWidth(C_2->sizePolicy().hasHeightForWidth());
        C_2->setSizePolicy(sizePolicy2);
        C_2->setMaximumSize(QSize(16777215, 16777215));
        C_2->setAutoFillBackground(false);
        C_2->setStyleSheet(QString::fromUtf8("background-color: rgba(0, 0, 0,1);\n"
"background-color: rgba(54, 54, 54,1);\n"
"alternate-background-color: rgb(0, 0, 0);\n"
"color: rgb(0, 0, 0);"));

        gridLayout->addWidget(C_2, 2, 0, 1, 2);

        changeFeatureSpace = new QPushButton(centralwidget);
        changeFeatureSpace->setObjectName("changeFeatureSpace");
        changeFeatureSpace->setStyleSheet(QString::fromUtf8("background-color: rgb(54, 54, 54);\n"
"color: rgb(255,255,255)"));

        gridLayout->addWidget(changeFeatureSpace, 0, 5, 1, 1);

        C = new ClickWidget(centralwidget);
        C->setObjectName("C");
        sizePolicy2.setHeightForWidth(C->sizePolicy().hasHeightForWidth());
        C->setSizePolicy(sizePolicy2);
        C->setMaximumSize(QSize(16777215, 16777215));
        C->setAutoFillBackground(false);
        C->setStyleSheet(QString::fromUtf8("background-color: rgba(0, 0, 0,1);\n"
"background-color: rgba(54, 54, 54,1);\n"
"alternate-background-color: rgb(0, 0, 0);\n"
"color: rgb(0, 0, 0);"));

        gridLayout->addWidget(C, 2, 4, 1, 2);

        pushButton_4 = new QPushButton(centralwidget);
        pushButton_4->setObjectName("pushButton_4");
        pushButton_4->setStyleSheet(QString::fromUtf8("background-color: rgb(54, 54, 54);\n"
"color: rgb(255,255,255)"));

        gridLayout->addWidget(pushButton_4, 4, 5, 1, 1);

        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255)"));

        gridLayout->addWidget(label_3, 0, 2, 1, 1);

        deleteUnit = new QPushButton(centralwidget);
        deleteUnit->setObjectName("deleteUnit");
        deleteUnit->setStyleSheet(QString::fromUtf8("background-color: rgb(54, 54, 54);\n"
"color: rgb(255,255,255)"));

        gridLayout->addWidget(deleteUnit, 0, 4, 1, 1);

        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255)"));

        gridLayout->addWidget(label_2, 0, 0, 1, 1);

        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255)"));

        gridLayout->addWidget(label_5, 3, 4, 1, 1);

        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255)"));

        gridLayout->addWidget(label_4, 3, 2, 1, 1);

        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setStyleSheet(QString::fromUtf8("background-color: rgb(54, 54, 54);\n"
"color: rgb(255,255,255)"));

        gridLayout->addWidget(pushButton_3, 4, 2, 1, 1);

        C_3 = new ClickWidget(centralwidget);
        C_3->setObjectName("C_3");
        sizePolicy2.setHeightForWidth(C_3->sizePolicy().hasHeightForWidth());
        C_3->setSizePolicy(sizePolicy2);
        C_3->setStyleSheet(QString::fromUtf8("background-color: rgba(0, 0, 0,1);\n"
"background-color: rgba(54, 54, 54,1);\n"
"alternate-background-color: rgb(0, 0, 0);\n"
"color: rgb(0, 0, 0);"));

        gridLayout->addWidget(C_3, 2, 2, 1, 2);

        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setStyleSheet(QString::fromUtf8("background-color: rgb(54, 54, 54);\n"
"color: rgb(255,255,255)"));

        gridLayout->addWidget(pushButton_2, 0, 3, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1244, 21));
        menubar->setAutoFillBackground(false);
        menubar->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255)"));
        menuFile = new QMenu(menubar);
        menuFile->setObjectName("menuFile");
        menuImport = new QMenu(menuFile);
        menuImport->setObjectName("menuImport");
        menuSave_as = new QMenu(menuFile);
        menuSave_as->setObjectName("menuSave_as");
        menuEdit = new QMenu(menubar);
        menuEdit->setObjectName("menuEdit");
        menuEdit->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255)"));
        menuSort = new QMenu(menubar);
        menuSort->setObjectName("menuSort");
        menuMacros = new QMenu(menubar);
        menuMacros->setObjectName("menuMacros");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuFile->menuAction());
        menubar->addAction(menuEdit->menuAction());
        menubar->addAction(menuSort->menuAction());
        menubar->addAction(menuMacros->menuAction());
        menuFile->addAction(menuImport->menuAction());
        menuFile->addAction(actionSave);
        menuFile->addAction(menuSave_as->menuAction());
        menuFile->addAction(actionExport_as);
        menuFile->addSeparator();
        menuFile->addSeparator();
        menuFile->addAction(actionMerge_Files);
        menuImport->addAction(action_txt);
        menuImport->addAction(action_nex);
        menuSave_as->addAction(action_nex_save);
        menuSave_as->addAction(action_txt_save);
        menuEdit->addAction(actionCut);
        menuEdit->addAction(actionCopy);
        menuEdit->addAction(actionPaste);
        menuEdit->addAction(actionDelete_Unit);
        menuSort->addAction(actionGaussian_Mixture);
        menuSort->addAction(actionBatch_Autosort);
        menuMacros->addAction(actionR_Studio);
        menuMacros->addAction(actionPython);
        menuMacros->addAction(actionMATLAB);
        menuMacros->addAction(actionC);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionSave->setText(QCoreApplication::translate("MainWindow", "Save", nullptr));
        actionExport_as->setText(QCoreApplication::translate("MainWindow", "Export as", nullptr));
        actionCut->setText(QCoreApplication::translate("MainWindow", "Cut", nullptr));
        actionCopy->setText(QCoreApplication::translate("MainWindow", "Copy", nullptr));
        actionPaste->setText(QCoreApplication::translate("MainWindow", "Paste", nullptr));
        actionDelete_Unit->setText(QCoreApplication::translate("MainWindow", "Delete Unit", nullptr));
        actionK_Means->setText(QCoreApplication::translate("MainWindow", "K-Means", nullptr));
        actionDB_Scan->setText(QCoreApplication::translate("MainWindow", "DB-Scan", nullptr));
        actionAgglomerative->setText(QCoreApplication::translate("MainWindow", "Agglomerative", nullptr));
        actionHierarchical->setText(QCoreApplication::translate("MainWindow", "Hierarchical", nullptr));
        actionKiloSort->setText(QCoreApplication::translate("MainWindow", "KiloSort", nullptr));
        actionSpikeAI->setText(QCoreApplication::translate("MainWindow", "SpikeAI", nullptr));
        actionR_Studio->setText(QCoreApplication::translate("MainWindow", "R Studio", nullptr));
        actionPython->setText(QCoreApplication::translate("MainWindow", "Python", nullptr));
        actionMATLAB->setText(QCoreApplication::translate("MainWindow", "MATLAB", nullptr));
        actionC->setText(QCoreApplication::translate("MainWindow", "C++", nullptr));
        action_txt->setText(QCoreApplication::translate("MainWindow", ".txt ", nullptr));
        action_nex->setText(QCoreApplication::translate("MainWindow", ".nex", nullptr));
        action_nex_save->setText(QCoreApplication::translate("MainWindow", ".nex", nullptr));
        action_txt_save->setText(QCoreApplication::translate("MainWindow", ".txt", nullptr));
        actionGaussian_Mixture->setText(QCoreApplication::translate("MainWindow", "AutoSort Channel", nullptr));
        actionBatch_Autosort->setText(QCoreApplication::translate("MainWindow", "Batch Autosort", nullptr));
        actionMerge_Files->setText(QCoreApplication::translate("MainWindow", "Merge Files", nullptr));
        changeFeatureSpace->setText(QCoreApplication::translate("MainWindow", "Change Feature Space", nullptr));
        pushButton_4->setText(QCoreApplication::translate("MainWindow", "Next", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Dimensionally Reduced Waves", nullptr));
        deleteUnit->setText(QCoreApplication::translate("MainWindow", "Delete Unit", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Wave Viewer", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Negative Waveforms", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Positive Waveforms", nullptr));
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "Previous", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "Show PCA", nullptr));
        menuFile->setTitle(QCoreApplication::translate("MainWindow", "File", nullptr));
        menuImport->setTitle(QCoreApplication::translate("MainWindow", "Import", nullptr));
        menuSave_as->setTitle(QCoreApplication::translate("MainWindow", "Save as", nullptr));
        menuEdit->setTitle(QCoreApplication::translate("MainWindow", "Edit", nullptr));
        menuSort->setTitle(QCoreApplication::translate("MainWindow", "Sort", nullptr));
        menuMacros->setTitle(QCoreApplication::translate("MainWindow", "Macros", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
