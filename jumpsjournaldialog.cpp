#include "jumpsjournaldialog.h"
#include <map>
#include <vector>
#include <QPushButton>
#include <QListWidget>
#include <QListWidgetItem>
#include <map>
#include <vector>
#include "ui_jumpsjournaldialog.h"

JumpsJournalDialog::JumpsJournalDialog(const JumpRepository& repo, QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Form)
{
    ui->setupUi(this);

    connect(ui->pushButton, &QPushButton::clicked, this, &QDialog::accept);

    std::map<std::string, std::vector<JumpAttempt*>> groupedJumps;

    for (auto jump : repo.getAll()) {
        groupedJumps[jump->getDate()].push_back(jump);
    }

    if (groupedJumps.empty()) {
        ui->listDisplay->addItem("No jumps recorded yet.");
    } else {
        for (const auto& pair : groupedJumps) {
            const std::string& date = pair.first;
            const auto& jumpsForDate = pair.second;

            QListWidgetItem *header = new QListWidgetItem("📅 DATE: " + QString::fromStdString(date));
            header->setBackground(QColor(44, 62, 80));
            header->setForeground(Qt::white);
            QFont font = header->font();
            font.setBold(true);
            header->setFont(font);

            ui->listDisplay->addItem(header);

            for (auto jump : jumpsForDate) {
                ui->listDisplay->addItem("   • " + QString::fromStdString(jump->getSummary()));
            }

            ui->listDisplay->addItem("");
        }
    }
}

JumpsJournalDialog::~JumpsJournalDialog()
{
    delete ui;
}