# Funksionet (vazhdim)

## Përsëritje

- Funksioni: grup urdhërash me emër, merr parametra, kthen rezultat
- **Parametrat** shkruhen në definim, **argumentet** jepen gjatë thirrjes
- `return` kthen vlerën; `void` nuk kthen asgjë
- Deklarimi tregon vetëm "nënshkrimin", definimi përmban trupin
- Funksioni rekursiv thërret vetveten (duhet kushti i ndaljes)

```cpp
double mesatarja(int vargu[], int n);   // deklarimi

int main() {
    int notat[3] = {8, 9, 10};
    cout << mesatarja(notat, 3);        // thirrja me argumente
    return 0;
}

double mesatarja(int vargu[], int n) {  // definimi
    int shuma = 0;
    for (int i = 0; i < n; i++) {
        shuma += vargu[i];
    }
    return (double) shuma / n;
}
```

### Pyetje

- Çfarë ndodh nëse fshihet rreshti i deklarimit?
- Pse duhet `(double)` te `return`?
- Si do të dukej një funksion `void` që vetëm e shfaq mesataren?

## Variablat lokale

- Deklarohen brenda një funksioni/blloku
- Ekzistojnë vetëm brenda atij blloku

```cpp
void funksioni() {
    int x = 10;     // lokale
}   // x nuk ekziston më
```

## Variablat globale

- Deklarohen jashtë funksioneve
- Qasshme nga të gjitha funksionet

```cpp
int totalNxenesve = 0;     // globale

void shfaqTotalin() {
    cout << totalNxenesve; // përdoret këtu
}
```

### Detyrë: Sistemi i menaxhimit të nxënësve

Variablat globale që duhen deklaruar

1. Numri total i nxënësve (`totalNxenes`)
2. Kapaciteti maksimal i shkollës (`kapacitetiShkolles`)

Funksionet që duhen krijuar

1. `shtoNxenes(int numriNxenesve)` - te mos kalohet kapaciteti
2. `largoNxenes(int numriNxenesve)`
3. `shfaqStatistikat()`
   - Numrin total të nxënësve
   - Numrin e vendeve të lira

## Mbingarkimi i Funksioneve

Funksioni identifikohet nga:

- Emri
- Numri i parametrave
- Tipat e parametrave

### Mbingarkimi sipas numrit të parametrave

```cpp
int shuma(int a, int b) {
    return a + b;
}

int shuma(int a, int b, int c) {
    return a + b + c;
}

// Përdorimi
cout << shuma(5, 3);     // Thirrë funksionin e parë
cout << shuma(5, 3, 2);  // Thirrë funksionin e dytë
```

### Mbingarkimi sipas tipit të parametrave

```cpp
int max(int a, int b) {
    return (a > b) ? a : b;
}

double max(double a, double b) {
    return (a > b) ? a : b;
}

int max(int a, int b, int c) {
    return max(max(a, b), c);
}

// Përdorimi
cout << max(5, 3);         // Përdor versionin int
cout << max(5.5, 3.7);     // Përdor versionin double
cout << max(5, 3, 7);      // Përdor versionin me tre parametra
```

### Detyrë: Funksionet kombino()

Krijo dy funksione void kombino(a,b)

- funksioni i par i mbledh dy numra
- funksioni i dyt i bashkon dy tekse (string)
