
#pragma once

struct SegmentSettings {
    int startPercent = 40;
    int endPercent = 60;
    int targetRuns = 10;

    bool isValid() const {
        return startPercent >= 0 &&
               endPercent <= 100 &&
               startPercent < endPercent &&
               targetRuns >= 1;
    }
};

