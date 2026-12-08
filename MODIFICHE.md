# Modifiche di LollozzOS rispetto a Windhawk v1.7.3

Ogni voce è un commit separato sopra l'importazione dell'originale.

## 1. Importazione (08/12/2026)
Sorgente originale senza modifiche al codice. Non incluse le cartelle dell'interfaccia (`vscode-windhawk`, `vscode-windhawk-ui`).

## 2. Nome LollozzOS Style e un solo processo (08/12/2026)
- **Servizio**: il nome interno passa da `Windhawk` a `LollozzOSStyle`; gli oggetti globali (mutex, eventi, memoria condivisa) e lo spazio dei nomi privato del motore prendono lo stesso prefisso, così non si scontrano con un Windhawk originale installato sullo stesso PC. (`app/service_common.h`, `engine/session_private_namespace.cpp`)
- **Eseguibile**: `windhawk.exe` diventa `LollozzOS Style Finestre.exe`; il file di configurazione accanto prende lo stesso nome (`LollozzOS Style Finestre.ini`). (`app/app.vcxproj`, `app/app.cpp`)
- **Informazioni di versione e icona**: descrizione «LollozzOS Style - Finestre», prodotto «LollozzOS Style», icona di Style. Nel copyright resta il riferimento a Windhawk di Ramen Software. (`app/rsrc.rc2`, `engine/rsrc.rc2`, `app/rsrc/app.ico`)
- **Un solo processo**: il servizio non avvia più l'app di sessione dell'originale (icona vicino all'orologio, controllo aggiornamenti, finestre). Il motore lavora dentro il servizio. (`app/service.cpp`)

## Cosa resta volutamente come nell'originale
- La DLL del motore si chiama ancora `windhawk.dll`, con `windhawk-mod-shim.dll`, `msdia140_windhawk.dll` e `symsrv_windhawk.dll`: le mod compilate la importano con quel nome.
- Chiave di registro e cartella dei dati non sono nel codice: le decide il file `.ini` accanto all'eseguibile, quindi le imposta l'installazione di LollozzOS Style.
- L'elenco dei processi in cui il motore entra, l'esclusione dei giochi e le altre impostazioni sono valori di registro scritti dall'installazione, non modifiche al codice.

## 3. Nome dell'eseguibile: «Finestre» al posto di «Motore» (09/12/2026)
`LollozzOS Style Motore.exe` è già il nome del motore dei colori di LollozzOS Style, nella cartella `motore` del programma: usarlo anche qui lo sovrascriveva. L'eseguibile del servizio è ora `LollozzOS Style Finestre.exe`, si installa in `MotoreFinestre` e la descrizione è «LollozzOS Style - Finestre».
