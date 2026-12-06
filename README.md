# Copa Predicadores 2026 — Soluciones en C++

Repositorio con las soluciones en **C++** a los problemas de la **Copa Predicadores 2026**, competencia de programación organizada por **Los Predicadores de Linux (UNLaM)**, junto con el [cuaderno oficial de problemas](docs/Copa_Predicadores_Cuaderno_de_Problemas_2026.pdf).

---

## Estructura del repositorio

```text
.
├── docs/
│   └── Copa_Predicadores_Cuaderno_de_Problemas_2026.pdf
├── problemas/
│   ├── A-amistad-en-porciones-de-muzza/
│   │   └── a.cpp
│   ├── B-bailando-al-ritmo-del-desastre/
│   │   └── b.cpp
│   ├── C-casados-hasta-que-el-banco-nos-separe/
│   │   └── c.cpp
│   ├── D-descifrando-mensajes-secretos/
│   │   └── d.cpp
│   ├── E-el-loro-de-los-palindromos/
│   │   └── e.cpp
│   ├── F-formula-para-un-desastre/
│   │   └── f.cpp
│   ├── G-generosidad-fuera-de-control/
│   │   └── g.cpp
│   ├── H-hundidos-en-parciales/
│   │   └── h.cpp
│   ├── I-ingenieros-sin-andenes/
│   │   └── i.cpp
│   ├── J-jugando-con-pinturas/
│   │   └── j.cpp
│   ├── K-kernels-complicadas/
│   │   └── k.cpp
│   └── Z-z-gracias-por-tanto/
│       └── z.cpp
├── .gitignore
└── README.md
```

---

## Resumen de problemas

| Problema | Nombre | Técnica / Estructura | Complejidad temporal | Código |
| :---: | :--- | :--- | :---: | :---: |
| **A** | Amistad en porciones de muzza | Aritmética / Paridad | $O(1)$ | [a.cpp](problemas/A-amistad-en-porciones-de-muzza/a.cpp) |
| **B** | Bailando al ritmo del desastre | Simulación (Conjetura de Collatz) | $O(\text{pasos}(N))$ | [b.cpp](problemas/B-bailando-al-ritmo-del-desastre/b.cpp) |
| **C** | Casados hasta que el banco nos separe | Aritmética de enteros grandes (`string`) | $O(\max(\|A\|, \|B\|))$ | [c.cpp](problemas/C-casados-hasta-que-el-banco-nos-separe/c.cpp) |
| **D** | Descifrando mensajes secretos | Cadenas / Cifrado por desplazamiento circular | $O(\|S\| \cdot \|A\|)$ | [d.cpp](problemas/D-descifrando-mensajes-secretos/d.cpp) |
| **E** | El loro de los palíndromos | Dos punteros / Palíndromos | $O(\|S\|)$ | [e.cpp](problemas/E-el-loro-de-los-palindromos/e.cpp) |
| **F** | Fórmula para un desastre | Pila (`std::stack`) | $O(\|S\|)$ | [f.cpp](problemas/F-formula-para-un-desastre/f.cpp) |
| **G** | Generosidad fuera de control | Árboles / BFS (`std::queue`) | $O(N)$ | [g.cpp](problemas/G-generosidad-fuera-de-control/g.cpp) |
| **H** | Hundidos en Parciales | Criba de Eratóstenes | $O(M \log \log M)$ | [h.cpp](problemas/H-hundidos-en-parciales/h.cpp) |
| **I** | Ingenieros sin andenes | Intervalos / Min-Heap (`std::priority_queue`) | $O(N \log N)$ | [i.cpp](problemas/I-ingenieros-sin-andenes/i.cpp) |
| **J** | Jugando con pinturas | Simulación en grilla 2D / Flood Fill (BFS) | $O(Q \cdot R \cdot C)$ | [j.cpp](problemas/J-jugando-con-pinturas/j.cpp) |
| **K** | Kernels complicadas | Teoría de números / Factorización en primos (`std::map`) | $O(N \cdot \sqrt{A})$ | [k.cpp](problemas/K-kernels-complicadas/k.cpp) |
| **Z** | Z, gracias por tanto | Lectura hasta EOF (`std::getline`) | $O(\sum \|S\|)$ | [z.cpp](problemas/Z-z-gracias-por-tanto/z.cpp) |

---

## Explicación de cada solución

### Problema A — Amistad en porciones de muzza
**Archivo:** [`problemas/A-amistad-en-porciones-de-muzza/a.cpp`](problemas/A-amistad-en-porciones-de-muzza/a.cpp)

- Lee las cantidades de porciones de Luis (`a`) y Jaime (`b`) en variables `long long`.
- Verifica si la suma total `a + b` es impar: si lo es, no pueden repartirse en partes iguales sin cortar porciones e imprime `TRISTES`.
- Si la suma es par, imprime `FELICES` y calcula cuántas porciones deben transferirse: `s = abs(a - b) / 2`.
- Según quién tenga más porciones, imprime `L s` (Luis da a Jaime), `J s` (Jaime da a Luis) o `N 0` si ya tienen la misma cantidad.

### Problema B — Bailando al ritmo del desastre
**Archivo:** [`problemas/B-bailando-al-ritmo-del-desastre/b.cpp`](problemas/B-bailando-al-ritmo-del-desastre/b.cpp)

- Simula la secuencia de la **conjetura de Collatz** a partir de un entero `n` (`long long`, necesario porque los valores intermedios pueden superar el límite de 32 bits).
- Mientras `n > 1`, incrementa el total de números dichos antes del 1 (`t`):
  - Si `n` es par, suma un salto (`s++`) y divide `n /= 2`.
  - Si `n` es impar, suma una vuelta (`p++`) y calcula `n = n * 3 + 1`.
- Al terminar, imprime `s p t`.

### Problema C — Casados hasta que el banco nos separe
**Archivo:** [`problemas/C-casados-hasta-que-el-banco-nos-separe/c.cpp`](problemas/C-casados-hasta-que-el-banco-nos-separe/c.cpp)

- Como los saldos pueden llegar hasta $10^{50}$, exceden la capacidad de `long long` (64 bits), por lo que se leen como cadenas de caracteres (`string`).
- Garantiza que `a` sea la cadena de mayor o igual longitud que `b` mediante `swap`.
- Recorre ambas cadenas de derecha a izquierda sumando dígito a dígito con acarreo (`carry`) y guardando el resultado directamente sobre `a`.
- Propaga cualquier acarreo restante hacia los dígitos más significativos de `a`; si al finalizar todavía queda acarreo, imprime un `'1'` inicial seguido de `a`.

### Problema D — Descifrando mensajes secretos
**Archivo:** [`problemas/D-descifrando-mensajes-secretos/d.cpp`](problemas/D-descifrando-mensajes-secretos/d.cpp)

- Lee el mensaje encriptado completo con `getline` y el alfabeto secreto `alpha`.
- Recorre el mensaje llevando un contador `d` con la posición 1-indexada de cada letra dentro de su palabra (se reinicia a `0` al encontrar un espacio `' '`).
- Para cada carácter, busca su índice en `alpha` mediante `RetornarPos`:
  - Si no pertenece al alfabeto (o es espacio), lo imprime tal cual.
  - Si pertenece, invierte la encriptación avanzando `d` posiciones de forma circular: `(pos + d) % alpha.size()`.

### Problema E — El loro de los palíndromos
**Archivo:** [`problemas/E-el-loro-de-los-palindromos/e.cpp`](problemas/E-el-loro-de-los-palindromos/e.cpp)

- Lee la palabra `s` y la cantidad disponible de galletitas `t`.
- Compara cada par de caracteres simétricos `s[i]` y `s[n - 1 - i]` para `0 <= i < n / 2`, contando en `ti` cuántos pares son distintos (la cantidad mínima de reemplazos necesarios para convertir la palabra en palíndromo).
- Si `ti > t`, no alcanzan las galletitas e imprime `NO`; en caso contrario imprime `SI` junto con las galletitas sobrantes (`t - ti`).

### Problema F — Fórmula para un desastre
**Archivo:** [`problemas/F-formula-para-un-desastre/f.cpp`](problemas/F-formula-para-un-desastre/f.cpp)

- Modela la fila de probetas con una pila (`stack<char>`) para resolver eliminaciones contiguas y en cadena en tiempo lineal.
- Al recorrer cada carácter `s[i]`: si la pila no está vacía y su tope es igual a `s[i]`, elimina el tope (`pop`) e incrementa el contador de parejas destruidas (`par`); de lo contrario, apila `s[i]`.
- Al finalizar, si la pila queda vacía imprime `VACIO` y `par`; en caso contrario, extrae los caracteres restantes, los invierte con `reverse` para restaurar el orden original e imprime la cadena resultante y `par`.

### Problema G — Generosidad fuera de control
**Archivo:** [`problemas/G-generosidad-fuera-de-control/g.cpp`](problemas/G-generosidad-fuera-de-control/g.cpp)

- Construye el árbol genealógico binario como lista de adyacencia `g[]` a partir de las `N` líneas padre–hijos.
- Ejecuta una búsqueda en anchura (**BFS**) desde la raíz `1` con herencia inicial `dif[1] = X`: cada nodo que tiene hijos reparte `s / 2` a cada hijo y deja su propio monto en `0`. Así, solo los nodos hoja conservan herencia al terminar el recorrido.
- Recorre todos los integrantes (`1` a `2N + 1`) ignorando los de saldo `0` para encontrar la herencia mínima (`miniHer`) y máxima (`maxHer`). Si difieren imprime `SI maxHer`; si son iguales, `NO maxHer`.

### Problema H — Hundidos en Parciales
**Archivo:** [`problemas/H-hundidos-en-parciales/h.cpp`](problemas/H-hundidos-en-parciales/h.cpp)

- Precalcula la primalidad de todos los números hasta `MAXN = 2·10^6` mediante la **Criba de Eratóstenes** en el arreglo `NoEsPrimo[]` (descartando `1`, pares desde `4` y múltiplos de cada primo impar a partir de `i * i`).
- Para cada una de las `N` consultas, lee `s` y avanza `s++` mientras `NoEsPrimo[s]` sea verdadero, imprimiendo así el menor número primo mayor o igual a `s`.

### Problema I — Ingenieros sin andenes
**Archivo:** [`problemas/I-ingenieros-sin-andenes/i.cpp`](problemas/I-ingenieros-sin-andenes/i.cpp)

- Determina la cantidad mínima de andenes simultáneos necesarios (máximo solapamiento de intervalos semiabiertos `[L, P)`).
- Almacena cada tren como un par `{llegada, partida}` y ordena el vector por hora de llegada.
- Mantiene un **min-heap** (usando `priority_queue<int>` con valores negativos `-r`) con los horarios de partida de los trenes actualmente estacionados. Al llegar un nuevo tren en `v[i].first`, libera todos los andenes cuyos trenes ya partieron (`v[i].first >= -pq.top()`) y registra el máximo tamaño alcanzado por la cola.

### Problema J — Jugando con pinturas
**Archivo:** [`problemas/J-jugando-con-pinturas/j.cpp`](problemas/J-jugando-con-pinturas/j.cpp)

- Simula un editor de dibujo sobre un canvas de `n × m` almacenado en un arreglo de cadenas `D[]`, traduciendo las coordenadas 1-indexadas de la entrada a 0-indexadas.
- Implementa las 6 herramientas solicitadas en funciones separadas:
  - `PUNTO`: asigna el color `k` a la celda `(r, c)`.
  - `LINEA`: traza segmentos horizontales, verticales o diagonales a 45°.
  - `RECTANGULO`: normaliza las esquinas opuestas y pinta todo el rectángulo.
  - `RELLENAR`: aplica un *flood fill* mediante **BFS** en 4 direcciones (arriba, abajo, izquierda, derecha), saliendo inmediatamente si el color destino coincide con el original.
  - `REEMPLAZAR`: sustituye todas las apariciones del color `a` por `b` en toda la grilla.
  - `COPIAR`: clona primero el bloque rectangular en un `vector<string>` auxiliar antes de pegarlo en `(r, c)` para soportar superposición y descartar celdas fuera de los bordes del canvas.

### Problema K — Kernels complicadas
**Archivo:** [`problemas/K-kernels-complicadas/k.cpp`](problemas/K-kernels-complicadas/k.cpp)

- Calcula la cantidad de divisores del producto total $P = a_1 \cdot a_2 \cdots a_N$ (módulo $10^9 + 7$) sin multiplicar las dimensiones directamente, evitando así el desbordamiento.
- Utiliza un `map<long long, int> mp` para acumular el exponente total de cada factor primo a través de todas las dimensiones `c` (ignorando `c == 1`):
  - Obtiene los divisores de `c` mayores que 1 iterando hasta $\sqrt{c}$.
  - Filtra los divisores que son primos verificando primalidad por división de prueba.
  - Divide repetidamente `c` por cada factor primo encontrado, sumando su multiplicidad en `mp`.
- Finalmente, aplica la fórmula de cantidad de divisores $\prod (e_i + 1) \bmod (10^9 + 7)$ recorriendo los exponentes acumulados en `mp`.

### Problema Z — Z, gracias por tanto
**Archivo:** [`problemas/Z-z-gracias-por-tanto/z.cpp`](problemas/Z-z-gracias-por-tanto/z.cpp)

- Problema especial en homenaje a **Lucas Grance Zenteno (*Z*)**.
- Lee líneas completas desde la entrada estándar con `while (getline(cin, s))` hasta alcanzar el fin de archivo (EOF) e imprime `Gracias Z por ` seguido exactamente de la frase recibida.

---

## Cómo compilar y ejecutar

Todas las soluciones están escritas en C++ estándar (C++17) y leen desde la entrada estándar (`stdin`).

```bash
# Ejemplo con el Problema A
g++ -std=c++17 -O2 problemas/A-amistad-en-porciones-de-muzza/a.cpp -o a
./a
```

En Windows (PowerShell / MinGW):

```powershell
g++ -std=c++17 -O2 problemas/A-amistad-en-porciones-de-muzza/a.cpp -o a.exe
.\a.exe
```
