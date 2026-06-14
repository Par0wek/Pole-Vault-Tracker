#ifndef JUMPSJOURNALDIALOG_H
#define JUMPSJOURNALDIALOG_H

#include <QDialog>
#include "core.h"

namespace Ui { class Form; }

class JumpsJournalDialog : public QDialog {
    Q_OBJECT

public:
    explicit JumpsJournalDialog(const JumpRepository& repo, QWidget *parent = nullptr);
    ~JumpsJournalDialog();

private:
    Ui::Form *ui;
};

#endif // JUMPSJOURNALDIALOG_H