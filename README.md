# 42 Piscine Final Exam Practice

42 İstanbul Piscine final sınavına hazırlanırken çözdüğüm alıştırmalar. Her alıştırma kendi klasöründe ve C ile yazıldı.

## Derleme

Sınavdaki bayraklarla derleyin:

```sh
gcc -Wall -Wextra -Werror dosya.c -o program
./program [argümanlar]
```

Sadece fonksiyon olan alıştırmaları (`ft_strlen`, `ft_atoi` gibi) çalıştırmak için kendi `main` dosyanızla birlikte derleyin:

```sh
gcc -Wall -Wextra -Werror main.c ft_strlen/ft_strlen.c -o test
```

## Alıştırmalar

### Programlar

| Alıştırma | Açıklama |
|---|---|
| `hello` | "Hello World!" ve ardından bir newline yazdırır. |
| `maff_alpha` | Alfabeyi harfler sırayla küçük ve büyük olacak şekilde yazdırır (`aBcDe...`). |
| `maff_revalpha` | Alfabeyi tersten, harfler sırayla küçük ve büyük olacak şekilde yazdırır (`zYxWv...`). |
| `ft_countdown` | 9'dan 0'a kadar rakamları yazdırır. |
| `aff_first_param` | İlk argümanı yazdırır. |
| `aff_last_param` | Son argümanı yazdırır. |
| `first_word` | Stringin ilk kelimesini yazdırır. |
| `rev_print` | Stringi tersten yazdırır. |
| `ulstr` | Büyük harfleri küçüğe, küçük harfleri büyüğe çevirir. |
| `repeat_alpha` | Her harfi alfabedeki sırası kadar tekrar eder (a=1, b=2, ...). |
| `search_and_replace` | Stringde bir karakterin her geçtiği yere başka bir karakter koyar. |
| `do_op` | İki sayı arasında `+ - * / %` işlemlerinden birini yapar. |
| `add_prime_sum` | Verilen sayıya kadar olan asal sayıları toplar. |
| `inter` | İki stringde de bulunan karakterleri tekrarsız yazdırır. |
| `wdmatch` | Birinci stringin karakterleri ikinci stringde sırayla bulunuyorsa birinci stringi yazdırır. |
| `epur_str` | Kelimeler arasında tek boşluk bırakır, baştaki ve sondaki boşlukları siler. |

### Fonksiyonlar

| Alıştırma | Açıklama |
|---|---|
| `ft_putstr` | Bir stringi standart çıktıya yazar. |
| `ft_print_numbers` | 0'dan 9'a kadar rakamları yazdırır. |
| `ft_strlen` | Stringin uzunluğunu döndürür. |
| `ft_strcpy` | Bir stringi diğerine kopyalar. |
| `ft_strdup` | Stringin `malloc` ile ayrılmış bir kopyasını döndürür. |
| `ft_strcmp` | İki stringi karşılaştırır. |
| `ft_strrev` | Stringi yerinde ters çevirir. |
| `ft_swap` | İki tam sayının değerlerini değiştirir. |
| `ft_atoi` | Stringi `int` değerine çevirir. |
| `is_power_of_2` | Sayı 2'nin kuvvetiyse 1, değilse 0 döndürür. |
| `max` | Dizideki en büyük sayıyı döndürür. |

## Notlar

- Sınavda dosya adı alıştırma adıyla aynı olmalı (örneğin `ft_countdown/ft_countdown.c`).
- Fonksiyon alıştırmalarını teslim ederken dosyada `main` bırakmayın.
- Programlar ekrana yalnızca `write` ile yazar. Bunun tek istisnası `do_op`'tur, o `printf` kullanır.
