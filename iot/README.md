# 6. Internet das Coisas (IoT) — Monitoramento Térmico CPD

## 6.1 Contexto e Link da Simulação
Para proteger os servidores **Intel Xeon** da **NewPath Idiomas** contra superaquecimento e garantir a disponibilidade contínua do App da Escola e do sistema de gestão de usuários, foi desenvolvido um sistema de monitoramento ambiental na Sala de Servidores (CPD).

- **Link do Circuito no Tinkercad:** https://www.tinkercad.com/things/iokPnhCY0ME/editel

## 6.2 Componentes Utilizados (BOM)
- 1x **Arduino Uno R3**
- 1x **Sensor de Temperatura Analógico TMP36** (conectado à porta `A0`)
- 3x **LEDs indicadores (5mm)**: Verde (`D8`), Amarelo (`D9`) e Vermelho (`D10`)
- 3x **Resistores de 220 Ω** (proteção de corrente dos LEDs)
- 1x **Protoboard** e jumpers de conexão

## 6.3 Adaptação de Limiares (NewPath Idiomas)
Os limiares foram calibrados para a realidade da sala técnica da escola:

| Estado Térmico | Faixa de Temperatura | Comportamento dos LEDs | Ação Operacional |
| :--- | :---: | :--- | :--- |
| **IDEAL / NORMAL** | `< 26,0 °C` | **LED Verde** aceso fixo | Climatização operando dentro do padrão. |
| **ATENÇÃO / ALERTA** | `26,0 °C a 31,9 °C` | **LED Amarelo** aceso fixo | Verificação preventiva do ar-condicionado pela equipe de TI. |
| **CRÍTICO / RISCO** | `≥ 32,0 °C` | **LED Vermelho** piscando (500ms) | Alerta imediato de superaquecimento no CPD. |

## 6.4 Código-Fonte Arduino (`.ino`)
O código completo encontra-se no arquivo [`iot/monitor_temperatura_newpath.ino`](monitor_temperatura_newpath.ino), desenvolvido em C++ nativo utilizando exclusivamente `analogRead()` (sem bibliotecas externas).
