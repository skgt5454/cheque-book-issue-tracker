
#ifndef CHEQUEBOOK_H
#define CHEQUEBOOK_H

class ChequeBook
{
private:
    const int totalLeaves;
    int usedLeaves;

public:
    ChequeBook(int total);

    void useLeaves(int count);

    int remainingLeaves() const;

    int getUsedLeaves() const;

    void restoreUsedLeaves(int count);

    void displayDetails() const;
};

#endif
