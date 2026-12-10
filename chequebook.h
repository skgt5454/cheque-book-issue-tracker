
#ifndef CHEQUEBOOK_H
#define CHEQUEBOOK_H

class ChequeBook
{
private:
    int bookId;
    int accountNumber;
    const int totalLeaves;
    int usedLeaves;
    bool issued;

public:
    ChequeBook();

    void createBook(int id, int accNo);
    void useLeaves(int count);

    int remainingLeaves() const;
    int getUsedLeaves() const;
    int getBookId() const;
    int getAccountNumber() const;
    bool isIssued() const;

    void restoreUsedLeaves(int count);
    void displayDetails() const;
};

#endif
