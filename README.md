# Basit Hesap Makinesi

Kullanıcıdan iki sayı ve toplama, çıkarma, çarpma veya bölme işlemini alan C konsol uygulaması.

## Derleme

GCC veya uyumlu C derleyicisi gereklidir.

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -O2 code.c -o basicCalculator
```

## Çalıştırma

```bash
./basicCalculator
```

## Makefile

Linux ve macOS için:

```bash
make
./basicCalculator
```

## Pointer kullanımı

Hesaplama, `calculate` fonksiyonunda şu pointer parametreleriyle yapılır:

- `double *first`
- `double *second`
- `char *operation`
- `double *result`

Bu yapı orijinal C örneğinin pointer tabanlı yaklaşımını korur ve sıfıra bölme gibi hata yollarını güvenli biçimde yönetir.

Windows MinGW veya Clang kullanımı için:

```powershell
gcc -std=c11 -Wall -Wextra -Wpedantic -O2 code.c -o basicCalculator.exe
.\basicCalculator.exe
```

macOS Clang:

```bash
clang -std=c11 -Wall -Wextra -Wpedantic -O2 code.c -o basicCalculator
./basicCalculator
```
