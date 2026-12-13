#include <iostream>
using namespace std;

// Job ki details store karne ke liye structure
struct Job {
    int copies;
    int pages;
    int paperType;   // 1=Plain, 2=Art, 3=Glossy
    int binding;     // 0=None, 1=Spiral, 2=Hard
};

class Estimator {
    // const members: inki value kabhi change nahi hogi
    const double printRate;      // per page printing
    const double plainRate;      // per page paper
    const double artRate;
    const double glossyRate;
    const double spiralRate;     // per copy binding
    const double hardRate;

public:
    Estimator() : printRate(0.50), plainRate(0.30), artRate(0.80),
                  glossyRate(1.20), spiralRate(15), hardRate(40) {}

    // Overload 1: sirf copies aur pages
    double cost(int copies, int pages) {
        if (copies <= 0 || pages <= 0)
            throw "Copies aur pages positive hone chahiye";
        return copies * pages * printRate;
    }

    // Overload 2: copies, pages aur paper type
    double cost(int copies, int pages, int paper) {
        double total = cost(copies, pages);
        if (paper == 1) total += copies * pages * plainRate;
        else if (paper == 2) total += copies * pages * artRate;
        else if (paper == 3) total += copies * pages * glossyRate;
        else throw "Paper type 1, 2 ya 3 hona chahiye";
        return total;
    }

    // Overload 3: paper + binding
    double cost(int copies, int pages, int paper, int binding) {
        double total = cost(copies, pages, paper);
        if (binding == 1) total += copies * spiralRate;
        else if (binding == 2) total += copies * hardRate;
        else if (binding != 0) throw "Binding 0, 1 ya 2 hona chahiye";
        return total;
    }
};

int main() {
    Estimator e;
    Job jobs[3];

    // 3 jobs ka input
    for (int i = 0; i < 3; i++) {
        cout << "\n--- Job " << i + 1 << " ---\n";
        cout << "Copies: ";                          cin >> jobs[i].copies;
        cout << "Pages: ";                           cin >> jobs[i].pages;
        cout << "Paper (1=Plain 2=Art 3=Glossy): ";  cin >> jobs[i].paperType;
        cout << "Binding (0=None 1=Spiral 2=Hard): "; cin >> jobs[i].binding;
    }

    // Cost sheet
    cout << fixed;
    cout.precision(2);   // 2 decimal places
    cout << "\n=========== COST SHEET ===========\n";
    cout << "Job\tCopies\tPages\tTotal (Rs)\n";
    cout << "----------------------------------\n";

    for (int i = 0; i < 3; i++) {
        try {
            double c = e.cost(jobs[i].copies, jobs[i].pages,
                              jobs[i].paperType, jobs[i].binding);
            cout << i + 1 << "\t" << jobs[i].copies << "\t"
                 << jobs[i].pages << "\t" << c << endl;
        }
        catch (const char* msg) {
            cout << i + 1 << "\tError: " << msg << endl;
        }
    }
    return 0;
}
