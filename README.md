# 📐 Calcular_Delta.c

Programa de linha de comando desenvolvido em **Linguagem C** para calcular o discriminante ($\Delta$) de equações do segundo grau ($ax^2 + bx + c = 0$) e interpretar a natureza de suas raízes reais.

---

## 🧮 Fórmula Utilizada

$$\Delta = b^2 - 4ac$$

* **$\Delta > 0$:** Duas raízes reais distintas.
* **$\Delta = 0$:** Uma raiz real dupla.
* **$\Delta < 0$:** Nenhuma raiz real.

---

## 🗂️ Estrutura do Projeto

```text
Calcular_Delta.c/
├── Calcula_Delta.c
├── .gitignore
└── README.md
```

---

## 🚀 Como Compilar e Executar

### Requisitos
* Compilador C instalado (como `gcc` via MinGW/MSYS2 no Windows, ou `gcc`/`clang` no Linux/macOS).

### Passos no Terminal

1. Clone o repositório e entre na pasta:
   ```bash
   git clone https://github.com/LPSS10/Calcular_Delta.c.git
   cd Calcular_Delta.c
   ```
2. Compile o código-fonte:
   ```bash
   gcc -Wall -Wextra Calcula_Delta.c -o calcula_delta
   ```
3. Execute o programa:
   * **Windows (PowerShell / CMD):**
     ```powershell
     .\calcula_delta.exe
     ```
   * **Linux / macOS:**
     ```bash
     ./calcula_delta
     ```

---

## 💡 Exemplo de Uso

```text
==================================================
Calculadora de Delta (Equacao do 2o Grau)
Formula: delta = b^2 - 4 * a * c
==================================================
Digite os coeficientes a, b e c (separados por espaco): 1 -5 6

Valor de delta: 1.00
Interpretacao: a equacao possui duas raizes reais distintas.
```