# Lab 10

## Sleep

### sleep_ms Version

19mA

### Thread Version

22mA

## Busy

20.8mA

## GPIO Interrupt

Baseline: 0.8mA
1KHz: 25.9mA
10KHz: 24.7mA
100KHz: 14.5mA
1MHz: 14.7mA

We would expect our current draw to increase as we increased the frequency, but we seem to have found the opposite. This feels like either the processor potentially isn't being triggered at 1MHz because it is too fast.

## Sleep Demo

18mA
1.3mA

The sleep code switched between the first and second measurement at roughly 10 second intervals. This lowers the overall current draw.



## Dormant Demo

18mA
0.8mA

The dormant code drew 18mA for a few seconds, the ndropped to 0.8mA and stayed there. It presumably only changes once it is woken up. This drops the overall current draw considerably.
