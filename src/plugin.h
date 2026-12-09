/**
 * Required Notice: Copyright (c) 2026 Sébastien Schutz (DevTigerart)
 *
 * SPDX-License-Identifier: PolyForm-Noncommercial-1.0.0
 */

#ifndef PLUGIN_H
#define PLUGIN_H

#include "version.h"

#define PLUGIN_VERSION_MAJOR 1U
#define PLUGIN_VERSION_MINOR 0U
#define PLUGIN_VERSION_PATCH 0U

namespace Lcs::Plugin
{
    /**
     * @brief Provides the different versions handled by the core.
     */
    class Plugin
    {
    public:
        static Core::Version GetPluginVersion()
        {
            return Core::Version{PLUGIN_VERSION_MAJOR, PLUGIN_VERSION_MINOR, PLUGIN_VERSION_PATCH};
        }
    };
}

#endif