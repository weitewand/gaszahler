# gaszahler
Using a ESP32 with a hall-sensor to read out my gas meter and feed the result to my home automation system via WLan using Matter.

## Picture of hardware

## Motivation and goal

## Architecture
diagramm with architecture and possible some words
```[mermaid] 
    flowchart
        subgraph gasmeter[Repo: gasmeter]
            meter["`**Gas meter**
                    *magnet on last digit wheel*`"] 
            --> esp32["`**ESP32-C6 sensor node**
                        *C++ • ESP-Matter • FreeRTOS
                        Matter over thread, sleepy*`"] 
            --> router["`*Thread border router*
                         ****`"]
        end

        subgraph home-insights[Repo: home-insights]
            bridge[Bridge] 
            --> message_queue[Message queue]
            --> ingest[Ingest service]
            --> db[(Postgres)]
            --> insights_API[Insigths API]
            --> dashboard[Dashboard]
            weather_API --> insights_API
        end

        router 
        -->|Matter attribute subscription over IPv6| bridge
```

## Hardware
What hardware did I use and how did I wire it.

## Tech stack
ESP-IDF version, language, RTOS usage, libraries, backend tools...

## Build and flash instructions

## Configuration
Everything the user has to set because it is not contained in the repo as it is secret (Wifi-configuration for example).

## Design decisions and trade-offs
Hardware selection, protocol, handling of different pitfalls (missed pulses for example).

## Testing

## Status and roadmap

## License and author/contact
