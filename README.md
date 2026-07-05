*This project has been created as part of the 42 curriculum by muhakgul.*

**Description** 
`ft_printf` projesinin temel amacı, standart C kütüphanesinde bulunan `printf()` fonksiyonunu yeniden yazmaktır. Bu proje, programcının değişken sayıda argüman alan (variadic functions) fonksiyonları kullanmayı öğrenmesini sağlar. Orta zorlukta (moderate difficulty) bir egzersiz olan bu görevde, başarılı bir sonuç için iyi yapılandırılmış ve genişletilebilir bir kod yazılması beklenmektedir. Fonksiyon, orijinal kütüphane fonksiyonuyla karşılaştırılmalı olarak test edilir.

## **Features & Conversions*
Fonksiyon, standart kütüphanedeki `printf()` fonksiyonuna benzer şekilde aşağıdaki format belirteçlerini (conversions) işlemektedir.

**%c**: Tek bir karakter yazdırır.
**%s**: Bir karakter dizisi (string) yazdırır.
**%p**: `void *` işaretçi argümanını onaltılık (hexadecimal) formatta yazdırır.
**%d**: Onluk (base 10) tabanda bir sayı yazdırır.
**%i**: Onluk tabanda bir tam sayı yazdırır.
**%u**: İşaretsiz (unsigned) onluk tabanda bir sayı yazdırır.
**%x**: Onaltılık tabanda küçük harf formatında bir sayı yazdırır.
**%X**: Onaltılık tabanda büyük harf formatında bir sayı yazdırır.
**%%**: Yüzde işareti yazdırır.
**Not:** Orijinal `printf()` fonksiyonunun tampon yönetimi (buffer management) bu projede uygulanmamıştır.

**Instructions**

### **Compilation*
Kütüphaneyi derlemek için kök dizinde bir `Makefile` bulunmaktadır.
Derleme işlemi `cc` derleyicisi ile `-Wall -Wextra -Werror` bayrakları kullanılarak gerçekleştirilir.**Kullanılabilir kurallar:**
`make` veya `make all`: `libftprintf.a` kütüphanesini oluşturur.
* `make clean`: Nesne dosyalarını (`.o`) siler.
* `make fclean`: Nesne dosyalarını ve oluşturulan kütüphane dosyasını siler.
* `make re`: Tüm projeyi temizleyip yeniden derler.

### **Usage*
Oluşturulan `libftprintf.a` kütüphanesini projenize dahil etmek için derleme aşamasında kütüphaneyi bağlamanız ve `ft_printf.h` başlık dosyasını projenize eklemeniz gerekmektedir.

**Algorithm and Data Structure Justification**
Projenin mantığı, format dizgesini (format string) karakter karakter tarayarak `%` işaretini tespit etmeye dayanırBir `%` işareti ile karşılaşıldığında, bir sonraki karakterin hangi türe ait olduğu belirlenir ve ilgili değişken argüman `va_arg` makrosu kullanılarak çekilir. Verilerin yazdırılması aşamasında `write` fonksiyonu tercih edilmiştir. Bu yaklaşım, kodun genişletilebilir olmasını sağlayarak yeni format belirteçlerinin eklenmesini kolaylaştırır.

**Resources & AI Usage**

### **Classic References**
C `stdarg.h` kütüphanesi ve Variadic Functions dokümantasyonu.
`printf` manuel sayfaları (`man 3 printf`).

### **AI Usage**
Bu projede yapay zeka (AI) kullanımıyla ilgili şu yöntemler izlenmiştir:
**Görevler**: Kod yapısının şemalandırılması ve README dosyasının taslağının oluşturulması için kullanılmıştır.
**Bölümler**: Özellikle README gereksinimlerinin (Chapter V) kontrolü ve Makefile kurallarının doğrulanması aşamasında faydalanılmıştır.
**Kontrol**: AI tarafından sağlanan tüm bilgiler 42 eğitim modeline uygun şekilde doğrulanmış ve temel mantık öğrenci tarafından kurulmuştur.