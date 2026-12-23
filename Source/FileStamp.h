// Fase Groove Lead - Copyright (C) 2026 Fabio 'Pitch' Serra
// SPDX-License-Identifier: AGPL-3.0-or-later

#pragma once

#include <juce_core/juce_core.h>

namespace FaseGroove
{
/** Date and time in the name of every file you save or export: "Lead Groove 122bpm 8 bars 2026-12-23_18-05-42.mid".
    Local time, in an order that sorts by date and with characters every system accepts.
    A name that already has a date keeps it, so saving over a file updates that file. */
struct FileStamp
{
    static constexpr int length = 19;

    static juce::String of (juce::Time when)
    {
        return when.formatted ("%Y-%m-%d_%H-%M-%S");
    }

    /** The date and time in a name (the last one), or an empty string. */
    static juce::String in (const juce::String& name)
    {
        static constexpr const char* shape = "0000-00-00_00-00-00";
        for (int at = name.length() - length; at >= 0; --at)
        {
            bool fits = true;
            for (int i = 0; i < length && fits; ++i)
            {
                const auto c = name[at + i];
                fits = shape[i] == '0' ? (c >= '0' && c <= '9') : c == (juce::juce_wchar) shape[i];
            }
            if (fits)
                return name.substring (at, at + length);
        }
        return {};
    }

    /** The name without its date and time: what a save window proposes for a new file. */
    static juce::String without (const juce::String& name)
    {
        const auto stamp = in (name);
        return stamp.isEmpty() ? name : name.replace (stamp, {}).trimCharactersAtEnd (" _-");
    }

    /** A name (no extension) with the date and time after it, unless it has them already. */
    static juce::String add (const juce::String& name, juce::Time when = juce::Time::getCurrentTime())
    {
        return in (name).isNotEmpty() ? name : name + " " + of (when);
    }

    /** The file you chose in a save window, with the date and time if you left them out. */
    static juce::File add (const juce::File& chosen, juce::Time when = juce::Time::getCurrentTime())
    {
        if (chosen == juce::File() || in (chosen.getFileName()).isNotEmpty())
            return chosen;
        return chosen.getSiblingFile (add (chosen.getFileNameWithoutExtension(), when) + chosen.getFileExtension());
    }

    /** The same for a folder: a dot in its name is not an extension. */
    static juce::File addToFolder (const juce::File& chosen, juce::Time when = juce::Time::getCurrentTime())
    {
        return chosen == juce::File() ? chosen : chosen.getSiblingFile (add (chosen.getFileName(), when));
    }
};
}
