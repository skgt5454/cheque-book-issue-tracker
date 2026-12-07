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

    void displayDetails() const;
};

#endif
