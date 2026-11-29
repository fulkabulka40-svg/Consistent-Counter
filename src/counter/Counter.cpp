
#include "Counter.hpp"

void ConsistencyCounter::resetSession() {
    m_current = 0;
    m_best = 0;
    m_completed = false;
    m_insideSegment = false;
}

void ConsistencyCounter::setTarget(int target) {
    if (target < 1) {
        target = 1;
    }

    m_target = target;

    if (m_current >= m_target) {
        m_current = m_target;
        m_completed = true;
    }
}

void ConsistencyCounter::onSegmentEntered() {
    if (m_completed) {
        return;
    }

    m_insideSegment = true;
}

void ConsistencyCounter::onSegmentCompleted() {
    if (m_completed || !m_insideSegment) {
        return;
    }

    m_insideSegment = false;
    ++m_current;

    if (m_current > m_best) {
        m_best = m_current;
    }

    if (m_current >= m_target) {
        m_current = m_target;
        m_completed = true;
    }
}

void ConsistencyCounter::onDeath() {
    if (m_insideSegment && !m_completed) {
        m_current = 0;
        m_insideSegment = false;
    }
}

int ConsistencyCounter::getCurrent() const {
    return m_current;
}

int ConsistencyCounter::getBest() const {
    return m_best;
}

int ConsistencyCounter::getTarget() const {
    return m_target;
}

bool ConsistencyCounter::isCompleted() const {
    return m_completed;
}

bool ConsistencyCounter::isInsideSegment() const {
    return m_insideSegment;
}
