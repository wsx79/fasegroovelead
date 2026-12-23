# Changelog

*🇮🇹 [Versione italiana](CHANGELOG.it.md)*

All notable changes to **Fase Groove Lead**.

## [0.4.0] — 2026-12-23

- **Date and time in every file.** Dragged clips, saved MIDI, the whole song, song sections, WAV files, stems, presets and grooves have the date and time in their name, for example `Lead Groove 124bpm 8 bars 2026-12-23_18-05-42.mid`. Files of one export share the same date; the name of the track in the DAW stays without it. Files already saved keep their name.
- The groove generator knows three more genre rows, outside the browser (used by Fase Groove Arranger): Latin House (montuno lines), Techno (sparse offbeat stabs, a hypnotic 16th arp) and Electro House (syncopated stabs and power hits); their sections and fills follow Afro and Dance Stabs. The browser and every existing groove stay as they were.

## [0.3.0] — 2026-12-18

- Accessibility: buttons and knobs have names for screen readers (their tooltip or caption), from the shared module.

## [0.2.0] — 2026-12-17

- Windows writes the same patterns as macOS and Linux: a lick's bar and step were drawn in one expression, in an order C++ leaves open, and the Windows build placed them elsewhere.
- JUCE 8.0.18-security: protection against malformed audio and image files, invalid input from VST3, AU and other hosts, ZIP entries through symbolic links, deeply nested JSON, XML and saved state, and overflows with very large strings and buffers.

## [0.1.3] — 2026-11-01

- Fix macOS builds incorrectly requiring the runner OS (macOS 26, or 15 for Arranger). Apply the macOS 11 deployment target before compiler initialization, including existing CMake caches.
- Verify both Intel and Apple Silicon deployment targets and bundle metadata before signing; align the documented minimum to macOS 11+.

## 0.1.2 — 2026-10-26

- Pinned shared-module SHA and complete inventory checked offline and against its canonical source in CI; Lead included in default sync/check.
- Translation catalogs checked for duplicate keys, including multiline entries; intentional common/product overrides remain supported.
- Shared panel drawing replaces identical local helpers; layout, controls and musical generation remain unchanged.

## [0.1.1] - 2026-10-25

- Global octave control for all lead lanes, saved in presets and available to host automation.
- Audition, MIDI export and guide audio use the same octave setting.

## [0.1.0] - 2026-10-25

- First release: monophonic lead melodies in the thirteen Fase Groove house genres, with repeatable motifs, harmony-aware resolutions and scale-based passing notes.
- Twelve melodic phrase lanes, shared family editor, random generation, A–D parts, humanize, sections, fills and arrangement.
- Four internal lead synth sounds, MIDI/WAV export, MIDI import, presets, LINK and KEY.
- VST3 and Standalone for Windows, macOS and Linux; AU for macOS. Windows installer and portable packages follow the family release workflow.
- English and Italian user guides, with installation, every control, routing and export instructions.

[0.1.0]: https://github.com/wsx79/fasegroovelead/releases/tag/v0.1.0

[0.1.1]: https://github.com/wsx79/fasegroovelead/releases/tag/v0.1.1
