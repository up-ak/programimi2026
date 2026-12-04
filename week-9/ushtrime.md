# Funksionet

- Grup urdhërash me një emër të caktuar
- Transformon hyrjet në dalje sipas një rregulle të caktuar
- Merr parametra, kthen rezultat

## Sintaksa bazë

```cpp
tipi_kthimit emri_funksionit(tipi_parametrit parametri) {
    // trupi i funksionit
    return vlera;
}
```

### Shembull

```cpp
int katrori(int x) {
    return x * x;
}

// Thirrja
int rezultati = katrori(5);  // rezultati = 25
```

## Konceptet kyçe

1. **Parametrat**: Vlerat që funksioni pranon
2. **Argumentet**: Vlerat që jepen gjatë thirrjes
3. **Return**: Vlera që kthen funksioni
4. **Void**: Funksion pa vlerë kthyese

## Llojet e funksioneve

1. **Funksione standarde**:

   - math.h: pow, sin, sqrt
   - iomanip: setw, setprecision

2. **Funksonet void**:

   ```cpp
   void pershendetje() {
       cout << "Pershendetje!";
   }
   ```

3. **Funksionet rekursive**:
   ```cpp
   int fibonacci(int n) {
       if (n <= 1) {
        return n;
       }

       return fibonacci(n-1) + fibonacci(n-2);
   }
   ```

## Deklarimi dhe definimi

```cpp
// Deklarimi
int shuma(int a, int b);

// Definimi/ Impelementimi
int shuma(int a, int b) {
    return a + b;
}
```

### Detyre

- Të krijohen dy funksione që verifikojnë nëse një numër është çift ose tek.
- Të krijohet një funksion që llogarit mesataren e elementeve në një varg.
