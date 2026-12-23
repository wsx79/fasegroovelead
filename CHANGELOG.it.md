# Novità

*🇬🇧 [English version](CHANGELOG.md)*

Tutte le novità di **Fase Groove Lead**.

## [0.4.0] — 2026-12-23

- **Data e ora in ogni file.** Clip trascinate, MIDI salvati, brano intero, sezioni, WAV, stem, preset e groove hanno data e ora nel nome, ad esempio `Lead Groove 124bpm 8 bars 2026-12-23_18-05-42.mid`. I file di uno stesso export hanno la stessa data; il nome della traccia nella DAW resta senza. I file già salvati conservano il loro nome.
- Il generatore di groove conosce tre righe di genere in più, fuori dal browser (le usa Fase Groove Arranger): Latin House (linee a montuno), Techno (stab radi in levare, arpeggio ipnotico in sedicesimi) ed Electro House (stab sincopati e power chord); sezioni e fill seguono Afro e Dance Stabs. Il browser e tutti i groove esistenti restano come prima.

## [0.3.0] — 2026-12-18

- Accessibilità: pulsanti e manopole hanno un nome per i lettori di schermo (il loro tooltip o la didascalia), dal modulo comune.

## [0.2.0] — 2026-12-17

- Windows scrive gli stessi pattern di macOS e Linux: battuta e passo di un lick erano estratti in un'unica espressione, in un ordine che il C++ lascia aperto, e la build Windows li metteva altrove.
- JUCE 8.0.18-security: protezione contro file audio e immagini malformati, input non validi da host VST3, AU e altri, voci ZIP attraverso link simbolici, JSON, XML e stati salvati annidati troppo a fondo, overflow con stringhe e buffer molto grandi.

## [0.1.3] — 2026-11-01

- Corregge le build macOS che richiedevano il sistema del runner (macOS 26, oppure 15 per Arranger). Applica il target macOS 11 prima dell’inizializzazione dei compilatori, anche con cache CMake esistenti.
- Verifica il minimo di sistema di entrambe le architetture Intel e Apple Silicon e i metadati dei bundle prima della firma; allinea la documentazione a macOS 11+.

## 0.1.2 — 2026-10-26

- SHA e inventario completo del modulo comune verificati offline e contro la fonte canonica in CI; Lead incluso nel sync/check predefinito.
- Cataloghi verificati contro chiavi duplicate, anche su più righe; gli override intenzionali prodotto/comune restano supportati.
- Disegno dei pannelli condiviso al posto degli helper locali identici; layout, controlli e generazione musicale invariati.

## [0.1.0] - 2026-10-25

- Prima versione: melodie soliste monofoniche nei tredici generi house di Fase Groove, con motivi ripetibili, risoluzioni sull'armonia e passaggi nella scala.
- Dodici corsie melodiche, editor comune della famiglia, generazione casuale, parti A–D, humanize, sezioni, fill e arrangiamento.
- Quattro timbri synth interni, export MIDI/WAV, import MIDI, preset, LINK e KEY.
- VST3 e Standalone per Windows, macOS e Linux; AU per macOS. Installer Windows e pacchetti portabili seguono la procedura di release della famiglia.
- Guide italiana e inglese, con installazione, tutti i controlli, collegamenti ed esportazione.

[0.1.0]: https://github.com/wsx79/fasegroovelead/releases/tag/v0.1.0
