# FutCore

![Status](https://img.shields.io/badge/Status-Em%20Desenvolvimento-yellow?style=for-the-badge)
![Unreal Engine](https://img.shields.io/badge/Unreal%20Engine-5.4-0e1128?style=for-the-badge&logo=unrealengine&logoColor=white)
![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Platform](https://img.shields.io/badge/Platform-Windows-0078D6?style=for-the-badge&logo=windows&logoColor=white)
![Rendering](https://img.shields.io/badge/Rendering-Forward%20Shading-orange?style=for-the-badge)
![Backend](https://img.shields.io/badge/Backend-Supabase-3ECF8E?style=for-the-badge&logo=supabase&logoColor=white)

> ⚠️ **Projeto em desenvolvimento.** Este é um projeto de estudo, em construção e sujeito a mudanças constantes. Não há versão jogável estável ainda.

## Sobre

**FutCore** é um projeto de jogo de futebol em Unreal Engine 5.4, escrito em C++ puro (sem Blueprints no core loop), com física de bola cinemática própria em vez de Chaos.

O **objetivo principal é de aprendizado**: ter contato prático com a Unreal Engine 5 — arquitetura de Actors/UObjects, o sistema de reflexão da Epic, o ciclo de build C++, tuning de renderização para hardware modesto e integração com backend. O jogo em si é o pretexto para explorar a engine a fundo.

## Stack

- **Engine:** Unreal Engine 5.4
- **Linguagem:** C++ (convenções Epic — `A`/`U`/`F`, sem `std::`)
- **Renderização:** Forward Shading, Lumen e Virtual Shadow Maps desativados (alvo: Ryzen 8600G / Radeon 760M, sem GPU dedicada)
- **Backend:** Supabase via REST (PostgreSQL local no WSL)

## Estrutura

```
FutCore.uproject
Config/
  DefaultEngine.ini   # Forward shading, Lumen/VSM off
  DefaultGame.ini
Source/
  FutCore.Target.cs
  FutCoreEditor.Target.cs
  FutCore/
    FutCore.Build.cs
    FutCore.h / .cpp
    FutBall.h / .cpp   # Bola com integrador cinemático próprio (gravidade, atrito, quique)
```

## Status atual

- [x] Scaffold do projeto Unreal 5.4 (C++)
- [x] Configuração de renderização para APU sem GPU dedicada
- [x] Física cinemática inicial da bola (`AFutBall`)
- [ ] Controle de jogador
- [ ] Regras de partida
- [ ] Integração com Supabase

## Regras do projeto

As regras de arquitetura e convenções de código para contribuições (humanas ou IA) estão em [`CLAUDE.md`](./CLAUDE.md).

## Build

1. Instalar Unreal Engine 5.4.
2. Abrir `FutCore.uproject` — a engine vai gerar os project files e compilar o módulo `FutCore` na primeira vez.
