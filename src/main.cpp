/**
 * Required Notice: Copyright (c) 2026 Sébastien Schutz (DevTigerart)
 *
 * SPDX-License-Identifier: PolyForm-Noncommercial-1.0.0
 */

#include "abstraction/abstraction_factory.h"
#include "plugin/plugin_factory.h"
#include "plugin.h"

#include <iostream>
#include <string>

bool GetProgramPath(int argc, char *argv[], std::string &programPath, int &event)
{
    if (argc == 2)
    {
        std::string arg{argv[1U]};

        if (arg == "--version")
        {
            std::cout << "lcs-plugin " << Lcs::Plugin::Plugin::GetPluginVersion().ToString() << std::endl;
            std::cout << "Required Notice: Copyright (c) 2026 Sebastien Schutz (DevTigerart)" << std::endl;
            std::cout << "Licensed under the PolyForm Noncommercial License 1.0.0 (non-commercial use only)." << std::endl;
            std::cout << "This software is provided \" as is \", without warranty of any kind." << std::endl;

            return false;
        }
    }

    if (argc != 3)
    {
        std::cerr << "Usage: lcs-plugin [options] <programPath> <event>" << std::endl;
        std::cerr << std::endl;
        std::cerr << "       Options:" << std::endl;
        std::cerr << "         --version     Display compiler version information." << std::endl;
        std::cerr << std::endl;
        std::cerr << "       programPath     Path to LCS application program" << std::endl;
        std::cerr << "       event           Event to send LCS application program:" << std::endl;
        std::cerr << "                       - 0: None" << std::endl;
        std::cerr << "                       - 1: StartExerciseCheck" << std::endl;
        std::cerr << "                       - 2: NextLesson" << std::endl;

        return false;
    }

    programPath = argv[1];
    event = std::stoi(argv[2]);

    return true;
}

int main(int argc, char *argv[])
{
    std::string programPath{};
    int event = 0U;

    if (!GetProgramPath(argc, argv, programPath, event))
    {
        return EXIT_FAILURE;
    }

    if (!Lcs::Core::Abstraction::AbstractionFactory::CreateAbstraction())
    {
        std::cerr << "Failed to create abstraction." << std::endl;

        return EXIT_FAILURE;
    }

    auto ret = Lcs::Core::Plugin::PluginFactory::PushSubEvent(programPath, static_cast<Lcs::Core::Plugin::SubscriptionEvent>(event));

    if (ret)
    {
        std::cout << "Successfully sent sub event." << std::endl;

        return EXIT_SUCCESS;
    }
    else
    {
        std::cerr << "Failed to send sub event." << std::endl;

        return EXIT_FAILURE;
    }
}
