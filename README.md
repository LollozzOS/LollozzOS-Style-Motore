# LollozzOS Style - Motore

Il motore che LollozzOS Style usa per l'aspetto delle finestre di Windows (nero OLED di Esplora file, barra, Start, Impostazioni, Gestione attività e console).

È un fork di **[Windhawk](https://github.com/ramensoftware/windhawk)** di Ramen Software (Michael Maltsev, m417z), distribuito con la stessa licenza **GPL-3.0** (vedi `LICENSE`).
Tutto il merito del motore va al progetto originale; qui ci sono solo gli adattamenti per LollozzOS.

## Cosa c'è in questo repository

- `src/windhawk`: il sorgente del servizio (`app`) e del motore (`engine`), preso da Windhawk **v1.7.3** (commit `c165997`).
- L'interfaccia grafica dell'originale (`vscode-windhawk`, `vscode-windhawk-ui`) **non** è inclusa: LollozzOS Style ha la sua pagina «Finestre».

## Differenze rispetto all'originale

Le modifiche di LollozzOS sono commit separati sopra l'importazione dell'originale, così ogni nuova versione di Windhawk si può riprendere e riapplicare.
L'elenco aggiornato è in `MODIFICHE.md`.

## Compilazione

La compilazione avviene con GitHub Actions (`.github/workflows/build.yml`): Visual Studio 2022, configurazione Release, servizio a 32 bit e motore a 32 e 64 bit.
