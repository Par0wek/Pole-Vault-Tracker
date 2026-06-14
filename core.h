#ifndef CORE_H
#define CORE_H
#include <string>
#include <vector>
#include <map>
#include <fstream>
#include <stdexcept>
#include <iomanip>
#include <sstream>

class IPrintable {
public:
    virtual std::string getSummary() const = 0;
    virtual ~IPrintable() = default;
};

class JumpAttempt : public IPrintable {
public:
    class Pole {
    public:
        double length;
        int stiffness;
        Pole(double l, int s) : length(l), stiffness(s) {}
        std::string toString() const {
            std::ostringstream oss;
            oss << std::fixed << std::setprecision(2) << length << "m / " << stiffness << " lbs";
            return oss.str();
        }
    };

protected:
    std::string date;
    double barHeight;
    Pole pole;
    double gripHeight;
    int runwaySteps;
    int rating;
    static int totalJumps;

public:
    JumpAttempt() : date("Unknown"), barHeight(0.0), pole(0.0, 0), gripHeight(0.0), runwaySteps(0), rating(0) {
        totalJumps++;
    }

    JumpAttempt(std::string d, double h, double pLen, int pStiff, double grip, int steps, int r)
        : date(d), barHeight(h), pole(pLen, pStiff), gripHeight(grip), runwaySteps(steps), rating(r) {

        if (rating < 0 || rating > 10) {
            throw std::out_of_range("Rating must be between 0 and 10!");
        }
        if (h < 0.0) {
            throw std::invalid_argument("Bar height cannot be negative!");
        }
        totalJumps++;
    }

    virtual ~JumpAttempt() { totalJumps--; }

    static int getTotalJumps() { return totalJumps; }

    double getBarHeight() const { return barHeight; }
    std::string getDate() const { return date; }

    virtual std::string getExecutionType() const = 0;

    std::string getSummary() const override {
        std::ostringstream oss;
        oss << "[" << getExecutionType() << "] "
            << "Height: " << std::fixed << std::setprecision(2) << barHeight << "m | "
            << "Pole: " << pole.toString() << " | "
            << "Grip: " << std::fixed << std::setprecision(2) << gripHeight << "m | "
            << "Runway: " << runwaySteps << " steps | "
            << "Rating: " << rating << "/10";
        return oss.str();
    }
};


inline int JumpAttempt::totalJumps = 0;

class RunThroughJump : public JumpAttempt {
public:
    using JumpAttempt::JumpAttempt;
    std::string getExecutionType() const override { return "Run Through"; }
};

class PlantedJump : public JumpAttempt {
public:
    using JumpAttempt::JumpAttempt;
    std::string getExecutionType() const override { return "Planted"; }
};

class FullJump : public JumpAttempt {
public:
    using JumpAttempt::JumpAttempt;
    std::string getExecutionType() const override { return "Full Jump"; }
};

template <typename T>
double calculateAverageHeight(const std::vector<T*>& items) {
    if (items.empty()) return 0.0;
    double sum = 0;
    for (const auto& item : items) {
        sum += item->getBarHeight();
    }
    return sum / items.size();
}

class JumpRepository {
private:
    std::vector<JumpAttempt*> jumps;

public:
    ~JumpRepository() {
        for(auto j : jumps) delete j;
    }

    void add(JumpAttempt* j) { jumps.push_back(j); }
    const std::vector<JumpAttempt*>& getAll() const { return jumps; }

    void exportToFile(const std::string& filename) const {
        std::ofstream file(filename, std::ios::app);
        if (!file.is_open()) {
            throw std::runtime_error("Error: Cannot open file to save data!");
        }
        for (auto j : jumps) {
            file << j->getDate() << " " << j->getSummary() << "\n";
        }
        file.close();
    }
};

#endif // CORE_H