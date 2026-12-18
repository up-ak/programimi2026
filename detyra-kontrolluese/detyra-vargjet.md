# Detyrë: Vizitorët e palestrës

Një palestër regjistron numrin e vizitorëve për secilën ditë të javës (7 ditë). Shkruani programin që ka këto funksione:

```cpp
void lexo_vizitoret(int v[], int n);
double mesatarja(int v[], int n);
int dita_me_aktive(int v[], int n);
```

Programi duhet të (gjithsej 5 pikë):

- **[1.5 pikë]** Pranojë vetëm vlerat prej 1 deri 200 vizitorë (të përsëritet leximi përderisa të jepet vlerë e lejuar). Leximi i vargut duhet të bëhet në këtë formë:
  ```
  Dita 1: 85
  Dita 2: 120
  Dita 3: 64
  ...dhe kështu me radhë
  ```
- Llogarisë dhe shfaqë:
  - **[1 pikë]** Mesataren e vizitorëve për të gjithë javën
  - **[1.5 pikë]** Ditën me më së shumti vizitorë (numrin e ditës dhe numrin e vizitorëve)
  - **[1 pikë]** Numrin e ditëve që kanë pasur vizitorë mbi mesataren

## Skeleti i programit

```cpp
#include <iostream>
using namespace std;

void lexo_vizitoret(int v[], int n);
double mesatarja(int v[], int n);
int dita_me_aktive(int v[], int n);

int main()
{
    const int n = 7;
    int vizitoret[n];

    lexo_vizitoret(vizitoret, n);

    // TODO: shfaq ne ekran mesataren

    // TODO: shfaq ne ekran ditën më aktive (numrin e ditës dhe vizitorët)

    // TODO: numëro ne ekran dhe shfaq ditët mbi mesataren

    return 0;
}
```
