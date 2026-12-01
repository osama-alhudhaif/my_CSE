# من الصفر للسيليكون

مساري في تعلم CS + CE من الصفر، مفهوم واحد كل يوم.
أوثّق كل يوم على X: #من_الصفر_للسيليكون

## المصادر

- منصة سطر (مسار نظام Linux)

## السجل

| اليوم | الموضوع | الملفات |
|---|---|---|
| 1 | تمثيل البيانات: binary و ASCII | — |
| 2 | الخوارزميات و pseudocode | — |
| 3 | Scratch | — |
| 4 | أول برنامج C: printf و get_string و if/else | [D4](D4/) |
| 5 | char والشروط المركّبة | [D5](D5/) |
| 6 | Loops و Functions | [D6](D6/) |
| 7 | آلة حاسبة | [D7](D7/) |
| 8 | Scope و Function Composition | [D8](D8/) |
| 9 | أوامر Linux وأول سكربت Bash | [D9](D9/) |
| 10 | مسار Linux على سطر (10 دورات) | — |
| 11 | Mario: nested loops و do while | [D11](D11/) |
| 12 | Operators و truncation و type casting | [D12](D12/) |
| 13 | تمارين Hello، ومشروع Scratch | — |
| 14 | تمارين Mario و Cash | — |
| 15 | Arrays | — |

## التشغيل

الملفات تستخدم مكتبة خارجية لقراءة المدخلات، فالترجمة تحتاج `-lcs50`:

```bash
cd D4
gcc hello.c -o hello -lcs50
./hello
```
