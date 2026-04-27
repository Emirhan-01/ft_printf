*This project has been created as part of the 42 curriculum by embostan*

# ft_printf

---

## Description

`ft_printf` is a custom implementation of the standard C `printf` function. The goal is to understand how formatted output works internally by handling variadic arguments, parsing format specifiers, and printing different data types using low-level I/O.

## Açıklama

`ft_printf`, standart C `printf` fonksiyonunun özel bir implementasyonudur. Amaç; değişken argümanlı fonksiyonları, format parsing işlemini ve farklı veri tiplerinin düşük seviyede (`write`) nasıl yazdırıldığını anlamaktır.

---

## Features

* `%c` Character
* `%s` String
* `%p` Pointer address
* `%d` / `%i` Signed integers
* `%u` Unsigned integers
* `%x` Hexadecimal (lowercase)
* `%X` Hexadecimal (uppercase)
* `%%` Percent sign

## Özellikler

* `%c` → Karakter
* `%s` → String
* `%p` → Pointer adresi
* `%d` / `%i` → İşaretli tam sayılar
* `%u` → İşaretsiz tam sayılar
* `%x` → Hexadecimal (küçük harf)
* `%X` → Hexadecimal (büyük harf)
* `%%` → Yüzde işareti

---

## Instructions

### Compilation

```
make
```

### Usage

```c
#include "ft_printf.h"

ft_printf("Hello %s! Number: %d\n", "world", 42);
```

## Talimatlar

### Derleme

```
make
```

### Kullanım

```c
#include "ft_printf.h"

ft_printf("Merhaba %s! Sayı: %d\n", "dünya", 42);
```

---

## Algorithm and Design

The implementation iterates over the format string character by character. When a `%` is encountered, it switches to a dispatcher that maps the specifier to a dedicated handler function. Arguments are retrieved using `va_list` / `va_arg`.

Numbers are printed using recursive decomposition (base 10 for integers, base 16 for hex). This ensures correct ordering without auxiliary buffers. To ensure consistency in numerical conversions, hex-based operations are handled through a common helper function. In accordance with the original printf behavior, the 0x prefix is manually added only for %p conversions, and the address data is processed as an unsigned long to prevent data loss. No prefix is used for %x and %X conversions.

A modular design is chosen (one function per specifier) to comply with Norminette constraints and improve maintainability. Low-level output is performed via `write` to avoid stdio.

## Algoritma ve Tasarım

Format string karakter karakter dolaşılır. `%` görüldüğünde uygun handler fonksiyonu çağrılır ve argümanlar `va_arg` ile alınır.

Sayılar recursive yöntemle yazdırılır (integer için base 10, hex için base 16). Bu yöntem buffer kullanmadan doğru sıralı çıktı sağlar. Sayısal dönüşümlerde tutarlılığı sağlamak adına, hex tabanlı işlemler ortak bir yardımcı fonksiyon üzerinden yürütülmüştür. Orijinal printf davranışına uygun olarak; %p dönüşümlerinde '0x' ön eki manuel olarak eklenmiş ve adres verisi veri kaybını önlemek için unsigned long tipinde işlenmiştir. %x ve %X dönüşümlerinde ise herhangi bir ön ek kullanılmamıştır.

Kod yapısı modülerdir (her specifier için ayrı fonksiyon). Bu yapı hem Norminette uyumu sağlar hem de bakım kolaylığı sunar. Çıktı işlemleri `write` ile gerçekleştirilir.

---

## Edge Cases

* `NULL` string → `(null)`
* `INT_MIN`
* Pointer `0x` format
* Zero values
* `%%`

## Edge Case'ler

* `NULL` string → `(null)` yazdırılır
* `INT_MIN`
* Pointer formatı
* Sıfır değerler
* `%%`

---

## Resources

* C standard `printf` documentation
* GeeksforGeeks : https://www.geeksforgeeks.org/c/variadic-functions-in-c/

## Kaynaklar

* C standart `printf` dökümantasyonu
* GeeksforGeeks : https://www.geeksforgeeks.org/c/variadic-functions-in-c/

---

### AI Usage

AI tools were used to better understand concepts such as variadic functions, format parsing strategies, and edge case identification. No direct code was copied; all implementations were written, tested, and refined manually.

### AI Kullanımı

Değişken sayıda argüman alan fonksiyonlar, format ayrıştırma stratejileri ve uç durum tespiti gibi kavramları daha iyi anlamak için yapay zeka araçları kullanıldı. Doğrudan kod kopyalanmadı; tüm uygulamalar manuel olarak yazıldı, test edildi ve iyileştirildi.

---

## Norm Compliance

* Max 25 lines per function
* Max 5 functions per file
* Max 4 parameters per function

## Norm Uyumu

* Maksimum 25 satır / fonksiyon
* Maksimum 5 fonksiyon / dosya
* Maksimum 4 parametre / fonksiyon


