# Matchmaking-Algorithmus in C

## Projektbeschreibung

Im Rahmen dieses Projekts wird ein Matchmaking-Algorithmus in der Programmiersprache C entwickelt. Das Programm soll Spieler mit unterschiedlichen Fähigkeiten möglichst fair auf zwei gegnerische Teams mit jeweils fünf Spielern verteilen.

Ziel ist es, ein ausgewogenes Matchmaking-System zu entwickeln, das verschiedene Faktoren berücksichtigt und dadurch möglichst faire und abwechslungsreiche Begegnungen ermöglicht.

## Geplante Funktionen

- Erstellung von zwei ausgeglichenen 5er-Teams
- Berücksichtigung des Skill Ratings (SR) und des Matchmaking Ratings (MMR)
- Berücksichtigung von Spielergruppen, die gemeinsam in einem Team spielen möchten
- Vermeidung häufig wiederkehrender Begegnungen zwischen denselben Spielern
- Anpassung der Spielerstatistiken nach einem Match
- Einlesen und Speichern von Spielerdaten mithilfe von CSV-Dateien

## Greedy-Algorithmus

Der Greedy-Algorithmus bildet den Kern des Matchmaking-Systems. Dabei handelt es sich um einen Optimierungsansatz, bei dem in jedem Schritt die aktuell beste zulässige Entscheidung getroffen wird, ohne sämtliche möglichen Kombinationen durchzuprobieren.

Ein möglicher Ablauf für das Matchmaking sieht folgendermaßen aus:

1. Die verfügbaren Spieler werden anhand ihres MMR sortiert.
2. Die Spieler beziehungsweise zusammengehörigen Gruppen werden schrittweise den beiden Teams zugewiesen.
3. Bei jeder Zuweisung wird geprüft, welche zulässige Entscheidung zu einem möglichst geringen Unterschied zwischen den Teamstärken führt.
4. Zusätzlich werden die Teamgröße, bestehende Spielergruppen und vergangene Begegnungen berücksichtigt.
5. Sobald beide Teams aus jeweils fünf Spielern bestehen, kann das Match gestartet werden.

Der Vorteil dieses Ansatzes liegt in seiner vergleichsweise einfachen und effizienten Umsetzung. Allerdings garantiert ein Greedy-Algorithmus nicht, dass immer die bestmögliche Teamkombination gefunden wird.

## Geplanter Programmablauf

Das folgende Mermaid-Diagramm zeigt den geplanten Ablauf des Matchmaking-Systems von der Spielerauswahl bis zur Aktualisierung der Spielerdaten. Die genaue Bedienung und die Bewertung der Teamzusammenstellung werden im Laufe der Entwicklung festgelegt.

```mermaid
flowchart TD
    A[Programmstart] --> B[Spielerdaten aus CSV einlesen]
    B --> C[Spielerpool und Gruppen erfassen]
    C --> D{Genug passende Spieler?}
    D -->|Nein| E[Auf weitere Spieler warten oder Auswahl anpassen]
    E --> C
    D -->|Ja| F[Spieler und Gruppen nach MMR sortieren]
    F --> G[Greedy-Algorithmus: beste zulässige Zuweisung suchen]
    K[SR und MMR berücksichtigen] -.-> G
    L[Gruppen zusammenhalten] -.-> G
    M[Wiederholte Begegnungen vermeiden] -.-> G
    G --> N{Zuweisung möglich?}
    N -->|Nein| O[Auswahl anpassen oder neu beginnen]
    O --> C
    N -->|Ja| P[Spieler oder Gruppe einem Team zuweisen]
    P --> H{Beide Teams vollständig?}
    H -->|Nein| G
    H -->|Ja| T1[Team A: 5 Spieler]
    H -->|Ja| T2[Team B: 5 Spieler]
    T1 --> I[Match und Ergebnis erfassen]
    T2 --> I
    I --> J[Gewinner und Verlierer bestimmen]
    J --> W[Sieger: Wins +1, SR und MMR erhöhen]
    J --> V[Verlierer: Losses +1, SR und MMR senken]
    W --> S[Statistiken in CSV speichern und Begegnungsverlauf aktualisieren]
    V --> S
    S --> R{Weiteres Match?}
    R -->|Ja| C
    R -->|Nein| Z[Programmende]
```

## SR- und MMR-System

Jeder Spieler besitzt zwei Bewertungswerte:

- **SR (Skill Rating):** Ein sichtbarer Wert, der den Rang beziehungsweise die Spielstärke eines Spielers repräsentiert.
- **MMR (Matchmaking Rating):** Ein interner Bewertungswert, der zur Einschätzung der Spielstärke und zur Zusammenstellung möglichst fairer Teams verwendet wird.

Nach Abschluss eines Matches sollen die Statistiken der beteiligten Spieler abhängig vom Spielergebnis angepasst werden.

| Ergebnis | Siege | Niederlagen | SR | MMR |
| --- | --- | --- | --- | --- |
| Sieg | +1 | Unverändert | Steigt | Steigt |
| Niederlage | Unverändert | +1 | Sinkt | Sinkt |

Die genaue Berechnung der Veränderungen von SR und MMR wird im Laufe der Projektentwicklung festgelegt.

## Technische Umsetzung

- **Programmiersprache:** C
- **Datenformat:** CSV
- **Kernalgorithmus:** Greedy-Algorithmus
- **Programmstruktur:** Modularer Aufbau durch Header- und Quelldateien

## Projektstruktur

```text
matchmaking/
├── main.c
├── players.h
├── players.c
├── matchmaking.h
├── matchmaking.c
├── players.csv
└── README.md
```

| Datei | Aufgabe |
| --- | --- |
| `main.c` | Programmablauf und Aufruf der einzelnen Funktionen |
| `players.h` | Definition der Spielerdatenstrukturen und Funktionsprototypen |
| `players.c` | Verwaltung, Einlesen und Speichern der Spielerdaten |
| `matchmaking.h` | Funktionsprototypen und gegebenenfalls Datentypen für das Matchmaking |
| `matchmaking.c` | Umsetzung des Algorithmus, Teamerstellung und Berechnung der Teamstärken |
| `players.csv` | Speicherung der Spielerinformationen und Statistiken |
| `README.md` | Dokumentation des Projekts |

## Benutzeroberfläche und Programmstart

Die genaue Bedienung und der Programmablauf stehen derzeit noch nicht vollständig fest. Eine einfache Benutzeroberfläche ist geplant, über die das Matchmaking gestartet und die erstellten Teams sowie deren Statistiken angezeigt werden könnten.

Ob die Bedienung über das Terminal oder eine grafische Oberfläche erfolgen wird, wird im Laufe der Entwicklung entschieden.

## Geplante Erweiterungen

Das Projekt soll modular aufgebaut sein, um zusätzliche Funktionen möglichst einfach integrieren zu können. Welche Erweiterungen umgesetzt werden, hängt vom Umfang und Fortschritt des Projekts ab.

## Projektstatus

Das Projekt befindet sich derzeit in der Entwicklung. Einzelne Funktionen und die genaue Umsetzung des Matchmaking-Systems können sich im weiteren Projektverlauf noch ändern.
