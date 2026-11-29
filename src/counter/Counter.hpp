
#pragma once

class ConsistencyCounter {
public:
    void resetSession();

    void setTarget(int target);

    void onSegmentEntered();
    void onSegmentCompleted();
    void onDeath();

    int getCurrent() const;
    int getBest() const;
    int getTarget() const;

    bool isCompleted() const;
    bool isInsideSegment() const;

private:
    int m_current = 0;
    int m_best = 0;
    int m_target = 10;

    bool m_completed = false;
    bool m_insideSegment = false;
};

