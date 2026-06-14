/********************************************************************************
** Form generated from reading UI file 'jumpsjournaldialog.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_JUMPSJOURNALDIALOG_H
#define UI_JUMPSJOURNALDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Form
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QListWidget *listDisplay;
    QPushButton *pushButton;

    void setupUi(QWidget *Form)
    {
        if (Form->objectName().isEmpty())
            Form->setObjectName("Form");
        Form->resize(600, 600);
        Form->setMinimumSize(QSize(600, 600));
        Form->setMaximumSize(QSize(16777215, 16777215));
        Form->setStyleSheet(QString::fromUtf8("/* --- POPRAWKA KALENDARZA DLA DRUGIEGO OKNA --- */\n"
"QCalendarWidget QWidget {\n"
"    background-color: #232d38;\n"
"    color: white;\n"
"}\n"
"\n"
"QCalendarWidget QNavigationBarWidget {\n"
"    background-color: #293643;\n"
"}\n"
"\n"
"QCalendarWidget QToolButton {\n"
"    color: white;\n"
"    background-color: transparent;\n"
"    border: none;\n"
"    font-size: 12px;\n"
"}\n"
"\n"
"QCalendarWidget QToolButton:hover {\n"
"    background-color: #4a5f73;\n"
"}\n"
"\n"
"QCalendarWidget QMenu {\n"
"    background-color: #232d38;\n"
"    color: white;\n"
"}\n"
"\n"
"QCalendarWidget QTableView {\n"
"    background-color: #232d38;\n"
"    selection-background-color: #4a5f73;\n"
"    selection-color: white;\n"
"    gridline-color: #1a242f;\n"
"}\n"
"\n"
"QCalendarWidget QAbstractItemView:disabled {\n"
"    color: #556a80;\n"
"}\n"
"\n"
"/* --- POPRAWKA DLA NAZW DNI TYGODNIA --- */\n"
"QCalendarWidget QWidget#qt_calendar_navigationbar {\n"
"    background-color: #293643;\n"
"}\n"
"\n"
"QCalendarWidget QTableV"
                        "iew QHeaderView::section {\n"
"    background-color: #232d38;\n"
"    color: white;\n"
"    border: none;\n"
"    padding: 3px;\n"
"}\n"
"\n"
"QCalendarWidget QAbstractItemView {\n"
"    background-color: #232d38;\n"
"    color: white;\n"
"}"));
        verticalLayout = new QVBoxLayout(Form);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(Form);
        label->setObjectName("label");
        label->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        label->setStyleSheet(QString::fromUtf8("font: italic 28pt \"Palatino Linotype\";"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(label);

        listDisplay = new QListWidget(Form);
        listDisplay->setObjectName("listDisplay");

        verticalLayout->addWidget(listDisplay);

        pushButton = new QPushButton(Form);
        pushButton->setObjectName("pushButton");
        pushButton->setStyleSheet(QString::fromUtf8("font: 18pt \"Trebuchet MS\";"));

        verticalLayout->addWidget(pushButton);


        retranslateUi(Form);

        QMetaObject::connectSlotsByName(Form);
    } // setupUi

    void retranslateUi(QWidget *Form)
    {
        Form->setWindowTitle(QCoreApplication::translate("Form", "Form", nullptr));
        label->setText(QCoreApplication::translate("Form", "Jumps Journal", nullptr));
        pushButton->setText(QCoreApplication::translate("Form", "Return", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Form: public Ui_Form {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_JUMPSJOURNALDIALOG_H
