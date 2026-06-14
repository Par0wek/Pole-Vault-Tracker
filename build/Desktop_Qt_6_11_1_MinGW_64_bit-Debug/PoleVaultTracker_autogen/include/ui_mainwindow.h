/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *title;
    QFrame *frame;
    QLabel *jumpLabel;
    QWidget *formLayoutWidget;
    QFormLayout *formLayout_2;
    QLabel *jumpDateLabel;
    QDateEdit *jumpDate;
    QLabel *barHeightLabel;
    QDoubleSpinBox *barHeightDoubleSpinBox;
    QLabel *stiffnesLabel;
    QSpinBox *stiffnessSpinBox;
    QLabel *poleLenghtLabel;
    QDoubleSpinBox *poleLenghtDoubleSpinBox;
    QLabel *gripLabel;
    QDoubleSpinBox *gripDoubleSpinBox;
    QLabel *runwayLabel;
    QSpinBox *runwaySpinBox;
    QLabel *executionLabel;
    QComboBox *executionComboBox;
    QLabel *ratingLabel;
    QSpinBox *ratingSpinBox;
    QPushButton *addJumpButton;
    QPushButton *journalButton;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(400, 600);
        MainWindow->setMinimumSize(QSize(400, 600));
        MainWindow->setMaximumSize(QSize(400, 600));
        MainWindow->setAutoFillBackground(false);
        MainWindow->setStyleSheet(QString::fromUtf8("QMainWindow, QDialog, QWidget#centralwidget, QWidget#Form {\n"
"    background: qlineargradient(x1:0, y1:0, x2:1, y2:1,\n"
"                                stop:0 #2c3e50, \n"
"                                stop:1 #000000);\n"
"    color: white;\n"
"}\n"
"\n"
"QPushButton {\n"
"    background-color: #4a5f73;      \n"
"    color: white;               \n"
"    border: 1px solid #1a242f;      \n"
"    border-radius: 6px;             \n"
"    padding: 5px 15px;\n"
"    font-family: \"Trebuchet MS\";\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #5b738c;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #3a4b5c;\n"
"}\n"
"\n"
"QSpinBox, QDoubleSpinBox, QComboBox, QDateEdit {\n"
"    background-color: #293643;      \n"
"    color: white;             \n"
"    border: 1px solid #1a242f;     \n"
"    border-radius: 4px;\n"
"    padding: 4px;\n"
"    font-family: \"Trebuchet MS\";\n"
"}\n"
"\n"
"\n"
"QSpinBox:focus, QDoubleSpinBox:focus, QComboBox:focus, QDateEdit"
                        ":focus {\n"
"    border: 1px solid #5b738c;       \n"
"}\n"
"\n"
"\n"
"QSpinBox::up-button, QSpinBox::down-button, \n"
"QDoubleSpinBox::up-button, QDoubleSpinBox::down-button {\n"
"    background: #3a4f63;\n"
"    border-left: 1px solid #1a242f;\n"
"}\n"
"\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    background-color: #293643;       \n"
"    color: white;\n"
"    selection-background-color: #4a5f73; \n"
"}\n"
"\n"
"\n"
"QListWidget {\n"
"    background-color: #232d38;       \n"
"    color: white;                    \n"
"    border: 2px solid #1a242f;       \n"
"    border-radius: 8px;\n"
"    padding: 5px;\n"
"    font-family: \"Trebuchet MS\";\n"
"}\n"
"\n"
"\n"
"QScrollBar:vertical {\n"
"    background: #232d38;\n"
"    width: 10px;\n"
"    margin: 0px;\n"
"}\n"
"QScrollBar::handle:vertical {\n"
"    background: #4a5f73;\n"
"    min-height: 20px;\n"
"    border-radius: 5px;\n"
"}\n"
"QScrollBar::add-line:vertical, QScrollBar::sub-line:vertical {\n"
"    background: none;\n"
"}\n"
"\n"
"QCalendarWidget QWid"
                        "get {\n"
"    background-color: #232d38;  \n"
"    color: white;                 \n"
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
"    selection-background-color: #4a5f73; \n"
"    selection-color: white;\n"
"    gridline-color: #1a242f;            \n"
"}\n"
"\n"
"QCalendarWidget QAbstractItemView:disabled {\n"
"    color: #556a80;\n"
"}"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        title = new QLabel(centralwidget);
        title->setObjectName("title");
        title->setGeometry(QRect(60, 20, 291, 41));
        title->setStyleSheet(QString::fromUtf8("font: italic 28pt \"Palatino Linotype\";"));
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(40, 90, 321, 421));
        frame->setStyleSheet(QString::fromUtf8("#frame {\n"
"    border: 2px solid #5b738c;  /* Jasny stalowy kolor (taki jak pod\305\233wietlenie przycisku) */\n"
"    border-radius: 8px;\n"
"    background-color: transparent;\n"
"}"));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        jumpLabel = new QLabel(frame);
        jumpLabel->setObjectName("jumpLabel");
        jumpLabel->setGeometry(QRect(70, 10, 191, 31));
        jumpLabel->setStyleSheet(QString::fromUtf8("font: 24pt \"Trebuchet MS\";"));
        formLayoutWidget = new QWidget(frame);
        formLayoutWidget->setObjectName("formLayoutWidget");
        formLayoutWidget->setGeometry(QRect(8, 50, 309, 319));
        formLayout_2 = new QFormLayout(formLayoutWidget);
        formLayout_2->setObjectName("formLayout_2");
        formLayout_2->setSizeConstraint(QLayout::SizeConstraint::SetDefaultConstraint);
        formLayout_2->setLabelAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        formLayout_2->setHorizontalSpacing(10);
        formLayout_2->setVerticalSpacing(10);
        formLayout_2->setContentsMargins(10, 10, 10, 10);
        jumpDateLabel = new QLabel(formLayoutWidget);
        jumpDateLabel->setObjectName("jumpDateLabel");
        jumpDateLabel->setStyleSheet(QString::fromUtf8("font: 14pt \"Trebuchet MS\";"));

        formLayout_2->setWidget(0, QFormLayout::ItemRole::LabelRole, jumpDateLabel);

        jumpDate = new QDateEdit(formLayoutWidget);
        jumpDate->setObjectName("jumpDate");
        jumpDate->setCalendarPopup(true);

        formLayout_2->setWidget(0, QFormLayout::ItemRole::FieldRole, jumpDate);

        barHeightLabel = new QLabel(formLayoutWidget);
        barHeightLabel->setObjectName("barHeightLabel");
        barHeightLabel->setStyleSheet(QString::fromUtf8("font: 14pt \"Trebuchet MS\";"));

        formLayout_2->setWidget(1, QFormLayout::ItemRole::LabelRole, barHeightLabel);

        barHeightDoubleSpinBox = new QDoubleSpinBox(formLayoutWidget);
        barHeightDoubleSpinBox->setObjectName("barHeightDoubleSpinBox");

        formLayout_2->setWidget(1, QFormLayout::ItemRole::FieldRole, barHeightDoubleSpinBox);

        stiffnesLabel = new QLabel(formLayoutWidget);
        stiffnesLabel->setObjectName("stiffnesLabel");
        stiffnesLabel->setStyleSheet(QString::fromUtf8("font: 14pt \"Trebuchet MS\";"));

        formLayout_2->setWidget(2, QFormLayout::ItemRole::LabelRole, stiffnesLabel);

        stiffnessSpinBox = new QSpinBox(formLayoutWidget);
        stiffnessSpinBox->setObjectName("stiffnessSpinBox");
        stiffnessSpinBox->setMaximum(300);

        formLayout_2->setWidget(2, QFormLayout::ItemRole::FieldRole, stiffnessSpinBox);

        poleLenghtLabel = new QLabel(formLayoutWidget);
        poleLenghtLabel->setObjectName("poleLenghtLabel");
        poleLenghtLabel->setStyleSheet(QString::fromUtf8("font: 14pt \"Trebuchet MS\";"));

        formLayout_2->setWidget(3, QFormLayout::ItemRole::LabelRole, poleLenghtLabel);

        poleLenghtDoubleSpinBox = new QDoubleSpinBox(formLayoutWidget);
        poleLenghtDoubleSpinBox->setObjectName("poleLenghtDoubleSpinBox");

        formLayout_2->setWidget(3, QFormLayout::ItemRole::FieldRole, poleLenghtDoubleSpinBox);

        gripLabel = new QLabel(formLayoutWidget);
        gripLabel->setObjectName("gripLabel");
        gripLabel->setStyleSheet(QString::fromUtf8("font: 14pt \"Trebuchet MS\";"));

        formLayout_2->setWidget(4, QFormLayout::ItemRole::LabelRole, gripLabel);

        gripDoubleSpinBox = new QDoubleSpinBox(formLayoutWidget);
        gripDoubleSpinBox->setObjectName("gripDoubleSpinBox");

        formLayout_2->setWidget(4, QFormLayout::ItemRole::FieldRole, gripDoubleSpinBox);

        runwayLabel = new QLabel(formLayoutWidget);
        runwayLabel->setObjectName("runwayLabel");
        runwayLabel->setStyleSheet(QString::fromUtf8("font: 14pt \"Trebuchet MS\";"));

        formLayout_2->setWidget(5, QFormLayout::ItemRole::LabelRole, runwayLabel);

        runwaySpinBox = new QSpinBox(formLayoutWidget);
        runwaySpinBox->setObjectName("runwaySpinBox");

        formLayout_2->setWidget(5, QFormLayout::ItemRole::FieldRole, runwaySpinBox);

        executionLabel = new QLabel(formLayoutWidget);
        executionLabel->setObjectName("executionLabel");
        executionLabel->setStyleSheet(QString::fromUtf8("font: 14pt \"Trebuchet MS\";"));

        formLayout_2->setWidget(6, QFormLayout::ItemRole::LabelRole, executionLabel);

        executionComboBox = new QComboBox(formLayoutWidget);
        executionComboBox->addItem(QString());
        executionComboBox->addItem(QString());
        executionComboBox->addItem(QString());
        executionComboBox->setObjectName("executionComboBox");

        formLayout_2->setWidget(6, QFormLayout::ItemRole::FieldRole, executionComboBox);

        ratingLabel = new QLabel(formLayoutWidget);
        ratingLabel->setObjectName("ratingLabel");
        ratingLabel->setStyleSheet(QString::fromUtf8("font: 14pt \"Trebuchet MS\";"));

        formLayout_2->setWidget(7, QFormLayout::ItemRole::LabelRole, ratingLabel);

        ratingSpinBox = new QSpinBox(formLayoutWidget);
        ratingSpinBox->setObjectName("ratingSpinBox");

        formLayout_2->setWidget(7, QFormLayout::ItemRole::FieldRole, ratingSpinBox);

        addJumpButton = new QPushButton(frame);
        addJumpButton->setObjectName("addJumpButton");
        addJumpButton->setGeometry(QRect(90, 370, 131, 41));
        addJumpButton->setStyleSheet(QString::fromUtf8("font: 14pt \"Trebuchet MS\";"));
        journalButton = new QPushButton(centralwidget);
        journalButton->setObjectName("journalButton");
        journalButton->setGeometry(QRect(100, 530, 181, 51));
        journalButton->setStyleSheet(QString::fromUtf8("font: 18pt \"Trebuchet MS\";"));
        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        title->setText(QCoreApplication::translate("MainWindow", "Pole Vault Tracker", nullptr));
        jumpLabel->setText(QCoreApplication::translate("MainWindow", "Jump Details", nullptr));
        jumpDateLabel->setText(QCoreApplication::translate("MainWindow", "Jump date: ", nullptr));
        barHeightLabel->setText(QCoreApplication::translate("MainWindow", "Bar height (m): ", nullptr));
        stiffnesLabel->setText(QCoreApplication::translate("MainWindow", "Pole stiffness (lbs): ", nullptr));
        poleLenghtLabel->setText(QCoreApplication::translate("MainWindow", "Pole lenght (m): ", nullptr));
        gripLabel->setText(QCoreApplication::translate("MainWindow", "Grip (m): ", nullptr));
        runwayLabel->setText(QCoreApplication::translate("MainWindow", "Runway (steps): ", nullptr));
        executionLabel->setText(QCoreApplication::translate("MainWindow", "Execution: ", nullptr));
        executionComboBox->setItemText(0, QCoreApplication::translate("MainWindow", "Run Through", nullptr));
        executionComboBox->setItemText(1, QCoreApplication::translate("MainWindow", "Planted", nullptr));
        executionComboBox->setItemText(2, QCoreApplication::translate("MainWindow", "Full Jump", nullptr));

        ratingLabel->setText(QCoreApplication::translate("MainWindow", "Rating: ", nullptr));
        addJumpButton->setText(QCoreApplication::translate("MainWindow", "Add Jump", nullptr));
        journalButton->setText(QCoreApplication::translate("MainWindow", "Jumps Journal", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
