# Audio Router 🎧🔀

**Audio Router** é uma aplicação Android desenvolvida em Kotlin e C++ (via NDK/AAudio) projetada para gerir, alternar e encaminhar fluxos de áudio para diferentes dispositivos de saída (Bluetooth, altifalantes integrados, auscultadores) em tempo real.

---

## 🚀 Funcionalidades

* **Mapeamento Dinâmico de Saídas:** Encaminhe o som de aplicações específicas ou streams de áudio para dispositivos de saída distintos.
* **Baixa Latência:** Processamento de áudio nativo utilizando a API `AAudio` / `Oboe` para minimizar o atraso na saída.
* **Gestão de Dispositivos Bluetooth:** Suporte para múltiplos dispositivos de áudio conectados simultaneamente.
* **Interface Simples e Intuitiva:** Controlo centralizado para gerir fluxos de som ativos no sistema.

---

## 🛠️ Tecnologias Utilizadas

* **Linguagem Principal:** [Kotlin](https://kotlinlang.org/)
* **Processamento Nativo:** [C++](https://isocpp.org/) via Android NDK
* **APIs de Áudio:** `AudioManager`, `AudioRouting`, `AudioPlaybackCapture` (Android SDK) e `AAudio` / [Oboe](https://github.com/google/oboe)
* **IDE:** Android Studio

---

## 📋 Pré-requisitos

* **Android 10 (API Nível 29) ou superior**
* Android NDK instalado no Android Studio
* CMake 3.18.1+

---
