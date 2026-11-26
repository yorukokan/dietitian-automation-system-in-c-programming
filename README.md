<div align="center">
  <img src="https://capsule-render.vercel.app/api?type=waving&color=0:064E3B,50:059669,100:34D399&height=210&section=header&text=Dietitian%20Automation%20System&fontSize=38&fontColor=F8FAFC&fontAlignY=38&desc=Console-Based%20Clinic%20Management%20in%20C%20%E2%80%A2%20C%20ile%20Diyetisyen%20Otomasyonu&descSize=16&descAlignY=62&animation=fadeIn" width="100%" alt="Dietitian Automation System Banner"/>

  <a href="https://github.com/yorukokan/dietitian-automation-system-in-c">
    <img src="https://readme-typing-svg.demolab.com?font=JetBrains+Mono&weight=600&size=18&duration=2600&pause=900&color=34D399&center=true&vCenter=true&width=780&lines=Patient+Registration+%2B+Appointment+Workflow+in+C;Binary+File+I%2FO+%C2%B7+fread+%2F+fwrite+%2F+fseek;Hasta+Kaydi+%2B+Randevu+Onay+ve+Red+Otomasyonu;Role-Based+CLI+%C2%B7+Patient+%2F+Secretary+%2F+Dietitian" alt="Typing SVG"/>
  </a>

  <br/>

  <p>
    <img src="https://img.shields.io/badge/Language-C-059669?style=for-the-badge&logo=c&logoColor=white&labelColor=0B0F19" alt="C Language"/>
    <a href="https://github.com/yorukokan">
      <img src="https://img.shields.io/badge/GitHub-yorukokan-181717?style=for-the-badge&logo=github&logoColor=white&labelColor=0B0F19" alt="GitHub"/>
    </a>
    <a href="https://linkedin.com/in/okanyoruk">
      <img src="https://img.shields.io/badge/LinkedIn-Okan%20Y%C3%B6r%C3%BCk-0A66C2?style=for-the-badge&logo=linkedin&logoColor=white&labelColor=0B0F19" alt="LinkedIn"/>
    </a>
    <a href="mailto:okanyoruk.tr@gmail.com">
      <img src="https://img.shields.io/badge/Email-Contact-EA4335?style=for-the-badge&logo=gmail&logoColor=white&labelColor=0B0F19" alt="Email"/>
    </a>
  </p>
</div>

---

## 🎯 Overview · Proje Özeti

<table>
  <tr>
    <td width="50%" valign="top">
      <h3>🇬🇧 English</h3>
      <p>
        <b>Dietitian Automation System in C</b> is a menu-driven console application built in pure C (<code>main.c</code>) to manage basic clinic workflows between patients and staff.
      </p>
      <p>
        Patients can register new accounts, recover forgotten passwords using their national ID (<code>tc</code>) and birth date (<code>dTarih</code>), and submit appointment requests. Clinic secretaries review pending requests, approve or reject them, and update record states directly in fixed-size binary files using <code>fread</code>, <code>fwrite</code>, and <code>fseek</code>.
      </p>
    </td>
    <td width="50%" valign="top">
      <h3>🇹🇷 Türkçe</h3>
      <p>
        <b>Dietitian Automation System in C</b>, hastalar ve klinik personeli arasındaki temel süreçleri yönetmek için saf C (<code>main.c</code>) ile geliştirilmiş menü tabanlı bir konsol uygulamasıdır.
      </p>
      <p>
        Hastalar yeni kayıt oluşturabilir, T.C. kimlik numarası (<code>tc</code>) ve doğum tarihi (<code>dTarih</code>) ile unutulan parolalarını görüntüleyebilir ve randevu talebi gönderebilir. Sekreter ekranı bekleyen talepleri onaylar veya reddeder; tüm kayıtlar <code>fread</code>, <code>fwrite</code> ve <code>fseek</code> kullanılarak sabit boyutlu ikili (binary) dosyalarda saklanır.
      </p>
    </td>
  </tr>
</table>

---

## ✨ Key Features · Öne Çıkan Özellikler

<table>
  <tr>
    <td width="50%" valign="top">
      <h4>👤 Patient Registration & Login · Hasta Kaydı ve Girişi</h4>
      <b>EN:</b> Registers patients with personal info and credentials, then authenticates by national ID (<code>tc</code>) and password (<code>sifre</code>) before creating an appointment request.<br/>
      <b>TR:</b> Kişisel bilgiler ve parola ile yeni hasta kaydı açar; T.C. (<code>tc</code>) ve parola (<code>sifre</code>) doğrulaması sonrası randevu talebi oluşturur.<br/><br/>
      <code>main.c</code> · <code>HastaKayitlari.txt</code> · <code>randevuTalepEdenHastalar.txt</code>
    </td>
    <td width="50%" valign="top">
      <h4>🔑 Password Recovery · Parola Hatırlatma</h4>
      <b>EN:</b> Scans binary patient records to match <code>tc</code> and <code>dTarih</code> (birth date), returning the stored password when a match is found.<br/>
      <b>TR:</b> İkili hasta kayıtlarını tarayarak <code>tc</code> ve <code>dTarih</code> (doğum tarihi) eşleşmesi sağlandığında kayıtlı parolayı ekranda gösterir.<br/><br/>
      <code>main.c</code> (<code>parolaUnuttum()</code>) · <code>HastaKayitlari.txt</code>
    </td>
  </tr>
  <tr>
    <td width="50%" valign="top">
      <h4>📋 Secretary Approval Workflow · Sekreter Onay Akışı</h4>
      <b>EN:</b> Lists pending appointment requests (<code>durum == 0</code>), routes records to approved or rejected files, and updates <code>durum = 1</code> in place via <code>fseek</code>.<br/>
      <b>TR:</b> Bekleyen randevu taleplerini (<code>durum == 0</code>) listeler, seçime göre onaylanan veya reddedilen dosyalara yazar ve <code>fseek</code> ile <code>durum = 1</code> olarak günceller.<br/><br/>
      <code>main.c</code> (<code>sekreter()</code>) · <code>randevuTalepOnaylananHastalar.txt</code> · <code>randevuTalepReddedilenHastalar.txt</code>
    </td>
    <td width="50%" valign="top">
      <h4>💾 Fixed-Size Binary Persistence · İkili Dosya Saklama</h4>
      <b>EN:</b> Persists the 216-byte <code>hasta</code> struct across four binary files using <code>r+b</code> and <code>a+b</code> modes. Includes <code>boy</code>, <code>kilo</code>, and <code>vki</code> (BMI) fields initialized to <code>0</code> for future dietitian module expansion (<code>doktor()</code> stub).<br/>
      <b>TR:</b> 216 baytlık <code>hasta</code> yapısını <code>r+b</code> ve <code>a+b</code> modlarında dört ikili dosyada saklar. Diyetisyen ekranı (<code>doktor()</code> iskeleti) geliştirmesi için <code>0</code> ile başlatılan <code>boy</code>, <code>kilo</code> ve <code>vki</code> alanlarını barındırır.<br/><br/>
      <code>main.c</code> (<code>struct hastaBilgileri</code>) · <code>*.txt</code>
    </td>
  </tr>
</table>

---

## 🏗️ Architecture · Mimari

### Application Flow · Uygulama Akışı

```text
main() ──► menu()
            ├── [1] hastaGiris()
            │        ├── [1] giris() ──────────► read  HastaKayitlari.txt (r+b)
            │        │                           write randevuTalepEdenHastalar.txt (a+b)
            │        ├── [2] yeniKayit() ──────► write HastaKayitlari.txt (a+b)
            │        └── [3] parolaUnuttum() ──► read  HastaKayitlari.txt (r+b)
            │
            ├── [2] personelGiris()
            │        ├── sekreter() ───────────► read/update randevuTalepEdenHastalar.txt (r+b, fseek)
            │        │        ├── Approve (1) ─► write randevuTalepOnaylananHastalar.txt (a+b)
            │        │        └── Reject  (2) ─► write randevuTalepReddedilenHastalar.txt (a+b)
            │        └── doktor() ─────────────► Dietitian screen entry (stub)
            │
            └── [0] Exit · Programı Kapat
```

### Data Model & Binary Storage · Veri Modeli ve İkili Dosyalar

Defined in `main.c` (`typedef struct hastaBilgileri { ... } hasta;`, 216 bytes per record):

| Field · Alan | Type · Tip | Description (EN · TR) |
| :--- | :--- | :--- |
| `tc`, `ad`, `soyad`, `cinsiyet` | `char[20]` | National ID, first name, last name, gender (`K/E`) · T.C., ad, soyad, cinsiyet |
| `dTarih`, `sehir`, `tel`, `sifre` | `char[20]` | Birth date, city, phone number, password · Doğum tarihi, şehir, telefon, parola |
| `durum` | `int` | Request status (`0`: pending, `1`: processed) · Talep durumu (`0`: bekliyor, `1`: işlendi) |
| `rTarih`, `rSaat` | `char[20]` | Appointment date & time (initialized to `"0.0"`) · Randevu tarihi ve saati |
| `boy`, `kilo`, `vki` | `float` | Height, weight, BMI fields (initialized to `0`) · Boy, kilo, VKİ alanları (`0` ile başlar) |

| Binary File · İkili Dosya | Mode · Mod | Purpose (EN · TR) |
| :--- | :--- | :--- |
| `HastaKayitlari.txt` | `a+b` / `r+b` | Registered patient accounts · Kayıtlı hasta hesapları |
| `randevuTalepEdenHastalar.txt` | `a+b` / `r+b` | Submitted appointment requests & status updates · Randevu talepleri ve durum güncellemeleri |
| `randevuTalepOnaylananHastalar.txt` | `a+b` | Approved appointments · Onaylanan randevular |
| `randevuTalepReddedilenHastalar.txt` | `a+b` | Rejected appointments · Reddedilen randevular |

---

## 🛠️ Tech Stack · Teknoloji Yığını

<div align="left">
  <img src="https://img.shields.io/badge/C-A8B9CC?style=for-the-badge&logo=c&logoColor=white&labelColor=0D1117" alt="C"/>
  <img src="https://img.shields.io/badge/GCC-059669?style=for-the-badge&logo=gnu&logoColor=white&labelColor=0D1117" alt="GCC"/>
  <img src="https://img.shields.io/badge/Binary_File_I%2FO-fread_%2F_fwrite_%2F_fseek-10B981?style=for-the-badge&labelColor=0D1117" alt="Binary File I/O"/>
  <img src="https://img.shields.io/badge/Console_CLI-Windows_cls-047857?style=for-the-badge&logo=windows-terminal&logoColor=white&labelColor=0D1117" alt="Console CLI"/>
</div>

---

## 📂 Project Structure · Proje Yapısı

```text
dietitian-automation-system-in-c/
├── main.c                              # Core application: menus, struct hastaBilgileri, binary file I/O
├── HastaKayitlari.txt                  # Binary store for registered patients (216 B/record)
├── randevuTalepEdenHastalar.txt        # Binary store for appointment requests (216 B/record)
├── randevuTalepOnaylananHastalar.txt   # Binary store for approved appointments (216 B/record)
├── randevuTalepReddedilenHastalar.txt  # Binary store for rejected appointments (216 B/record)
├── .gitattributes                      # Git line-ending attributes
├── .gitignore                          # Build artifact ignore rules (*.o, *.exe, *.out, etc.)
└── README.md                           # Project documentation
```

---

## 🚀 Getting Started · Kurulum ve Çalıştırma

### 1. Clone the Repository · Repoyu Klonlayın

```bash
git clone https://github.com/yorukokan/dietitian-automation-system-in-c.git
cd dietitian-automation-system-in-c
```

### 2. Compile with GCC · GCC ile Derleyin

**Windows (MinGW / Code::Blocks / Dev-C++):**

```bash
gcc main.c -o dietitian_automation.exe
dietitian_automation.exe
```

**Linux / macOS (GCC 14+ / Clang):**

> [!NOTE]
> `main.c` calls `strcmp`, `strcpy` without explicitly including `<string.h>` and uses `system("cls")` for Windows console clearing. Passing `-include string.h` resolves strict implicit-declaration errors on modern compilers.
>
> `main.c` dosyası `<string.h>` başlığını açıkça eklemeden `strcmp`/`strcpy` kullanır ve ekran temizleme için Windows komutu olan `system("cls")` çağırır. Modern derleyicilerde `-include string.h` parametresi ile sorunsuz derlenebilir.

```bash
gcc -include string.h main.c -o dietitian_automation
./dietitian_automation
```

### 3. Built-in Staff Credentials · Hazır Personel Giriş Bilgileri

> [!TIP]
> Defined in `personelGiris()` inside `main.c` for local demo/academic testing · Yerel test ve demo için `main.c` içindeki `personelGiris()` fonksiyonunda tanımlıdır:

| Role · Rol | Username · Kullanıcı Adı | Password · Parola | Function · Fonksiyon |
| :--- | :--- | :--- | :--- |
| Secretary · Sekreter | `sekreter` | `12345` | `sekreter()` |
| Dietitian · Diyetisyen | `doktor` | `123456` | `doktor()` |

---

<div align="center">
  <img src="https://capsule-render.vercel.app/api?type=waving&color=0:064E3B,50:059669,100:34D399&height=100&section=footer" width="100%" alt="Footer Wave"/>
  <sub>⚡ <b>Okan Yörük</b> · Dietitian Automation System in C · <a href="https://github.com/yorukokan">github.com/yorukokan</a></sub>
</div>
