# Detyrë: Temperaturat e vitit

Një stacion meteorologjik mat temperaturën mesatare (në °C) për secilin muaj të vitit (12 muaj). Shkruani programin që ka këto funksione:

```cpp
void lexo_temperaturat(double t[], int n);
int muaji_me_i_ftohte(double t[], int n);
int numro_nen_zero(double t[], int n);
```

Programi duhet të (gjithsej 5 pikë):

- **[1.5 pikë]** Pranojë vetëm vlerat prej -30 deri 45 °C (të përsëritet leximi përderisa të jepet vlerë e lejuar). Leximi i vargut duhet të bëhet në këtë formë:
  ```
  Muaji 1: -2.5
  Muaji 2: 1
  Muaji 3: 7.5
  ...dhe kështu me radhë
  ```
- **[1 pikë]** Shfaqë menynë në këtë formë dhe të lexojë zgjedhjen. Për zgjedhje tjetër të shfaqet `Opsion i panjohur!`
  ```
  ===== MENY =====
  1. Muaji me i ftohte
  2. Muajt nen zero
  Zgjedhja:
  ```
- Sipas zgjedhjes (me `switch`) të shfaqë:
  - **[1.5 pikë]** Muajin më të ftohtë (numrin e muajit dhe temperaturën)
  - **[1 pikë]** Numrin e muajve me temperaturë nën 0 °C

## Skeleti i programit

```cpp
#include <iostream>
using namespace std;

void lexo_temperaturat(double t[], int n);
int muaji_me_i_ftohte(double t[], int n);
int numro_nen_zero(double t[], int n);

int main()
{
    const int n = 12;
    double temperaturat[n];
    int zgjedhja;

    lexo_temperaturat(temperaturat, n);

    // TODO: shfaq menyn dhe lexo zgjedhjen

    switch (zgjedhja)
    {
    case 1:
        // TODO: shfaq ne ekran muajin më të ftohtë
        break;
    case 2:
        // TODO: shfaq ne ekran numrin e muajve nën zero
        break;
    default:
        cout << "Opsion i panjohur!" << endl;
    }

    return 0;
}
```
