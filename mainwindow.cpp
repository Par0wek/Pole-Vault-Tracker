#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "jumpsjournaldialog.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    ui->jumpDate->setDate(QDate::currentDate());

    connect(ui->addJumpButton, &QPushButton::clicked, this, &MainWindow::onAddJumpButtonClicked);
    connect(ui->journalButton, &QPushButton::clicked, this, &MainWindow::onJournalButtonClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
    ui->jumpDate->setDisplayFormat("dd.MM.yyyy");
}

void MainWindow::onAddJumpButtonClicked()
{
    try {
        std::string date = ui->jumpDate->date().toString("dd.MM.yyyy").toStdString();
        double height = ui->barHeightDoubleSpinBox->value();
        double poleLen = ui->poleLenghtDoubleSpinBox->value();
        int stiffness = ui->stiffnessSpinBox->value();
        double grip = ui->gripDoubleSpinBox->value();
        int runway = ui->runwaySpinBox->value();
        int rating = ui->ratingSpinBox->value();
        int executionIndex = ui->executionComboBox->currentIndex();

        JumpAttempt *newJump = nullptr;
        if (executionIndex == 0) {
            newJump = new RunThroughJump(date, height, poleLen, stiffness, grip, runway, rating);
        } else if (executionIndex == 1) {
            newJump = new PlantedJump(date, height, poleLen, stiffness, grip, runway, rating);
        } else {
            newJump = new FullJump(date, height, poleLen, stiffness, grip, runway, rating);
        }

        repository.add(newJump);
        repository.exportToFile("jumps_journal.txt");

        QMessageBox::information(this, "Success", "Jump saved successfully!");

    } catch (const std::exception &e) {
        QMessageBox::critical(this, "Validation Error", e.what());
    }
}

void MainWindow::onJournalButtonClicked()
{
    JumpsJournalDialog dialog(repository, this);
    dialog.exec();
}