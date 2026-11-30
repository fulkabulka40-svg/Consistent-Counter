
#pragma once

#include "SegmentSettings.hpp"

#include <string>

class SegmentSettingsStore {
public:
    static SegmentSettings load(
        const std::string& levelKey
    );

    static void save(
        const std::string& levelKey,
        const SegmentSettings& settings
    );
};

