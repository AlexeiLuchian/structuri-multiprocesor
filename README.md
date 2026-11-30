# Structuri Multiprocesor (SM)

Rezolvările laboratoarelor de la disciplina **Structuri Multiprocesor**.

Aplicațiile sunt scrise în **C** și rulează pe un sistem cu **4 procesoare MicroBlaze**, implementat pe placa FPGA **Digilent Nexys A7-100T**.

## Platforma

- **Placa:** Nexys A7-100T, cu 128 MB DDR2, 16 LED-uri, 16 comutatoare și afișaj 7 segmente cu 8 cifre
- **Sistemul:** 4 × MicroBlaze, memorie partajată (BRAM 256 KB + DDR2), 2 mailbox-uri, 16 mutex-uri hardware, timer, UART și GPIO
- **Software:** AMD Vitis Classic, terminal serial la 9600 baud

## Structura

```
structuri-multiprocesor/
├── lab01/
│   ├── exemplu1/
│   │   └── core0.c
│   └── problema1/
│       └── core0.c
├── lab02/
│   └── problema1/
│       ├── core0.c
│       └── core1.c
└── ...
```

- `labXX/`: un laborator
- `exempluN/` sau `problemaN/`: un exemplu sau o problemă din laborator
- `coreN.c`: codul pentru procesorul `microblaze_N`

## Laboratoare

| Lab | Temă |
|---|---|
| lab01 | Platforma Nexys A7 și UART |
| lab02 | Memoria partajată |
| lab03 | Sincronizarea (mutex, bariere) |
| lab04 | Cozile de mesaje (Mailbox) |
| lab05 | Sincronizarea cu timer |
| lab06 | Piatră-foarfece-hârtie |
| lab07 | Sincronizarea bazată pe întreruperi |
| lab08 | Sincronizare cu periferice GPIO |
| lab09 | Exerciții multicore |
| lab10 | Pipeline multiprocesor |