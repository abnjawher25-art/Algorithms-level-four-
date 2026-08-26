إليك دليل توثيقي شامل بصيغة **`README.md`** باللغة العربية لشرح الكود بالتفصيل، مشتملاً على جميع المحاور المطلوبة من تحليلات برمجية، مشاكل الكود، المعمارية المحسّنة، والتحسينات المستقبليّة.

---

# 📖 توثيق مشروع تحويل الأعداد إلى نصوص (`NumberToText`)

يقدم هذا المشروع تطبيقاً بلغة **C++** يقوم بتحويل الأعداد الصحيحة إلى صيغتها النصية المكتوبة باللغة الإنجليزية (على سبيل المثال: تحويل `123` إلى `"One Hundred Twenty Three"`).

---

### 📌 المحتويات

* [🔄 التدفق الكامل للبرنامج (Complete Program Flow)](https://www.google.com/search?q=%23-%D8%A7%D9%84%D8%AA%D8%AF%D9%81%D9%82-%D8%A7%D9%84%D9%83%D8%A7%D9%85%D9%84-%D9%84%D9%84%D8%A8%D8%B1%D9%86%D8%A7%D9%85%D8%AC-complete-program-flow)
* [🛠️ شرح الدوال التفصيلي (Detailed Function Analysis)](https://www.google.com/search?q=%23%EF%B8%8F-%D8%B4%D8%B1%D8%AD-%D8%A7%D9%84%D8%AF%D9%88%D8%A7%D9%84-%D8%A7%D9%84%D8%AA%D9%81%D8%B5%D9%8A%D9%84%D9%8A-detailed-function-analysis)
* [1. الدالة `ReadNumber](https://www.google.com/search?q=%231-%D8%A7%D9%84%D8%AF%D8%A7%D9%84%D8%A9-readnumber)`
* [2. الدالة `NumberToText](https://www.google.com/search?q=%232-%D8%A7%D9%84%D8%AF%D8%A7%D9%84%D8%A9-numbertotext)`


* [🔢 الأسس الخوارزمية وتدفق التنفيذ (Algorithmic Foundations)](https://www.google.com/search?q=%23-%D8%A7%D9%84%D8%A3%D8%B3%D8%B3-%D8%A7%D9%84%D8%AE%D9%88%D8%A7%D8%B1%D8%B2%D9%85%D9%8A%D8%A9-%D9%88%D8%AA%D8%AF%D9%81%D9%82-%D8%A7%D9%84%D8%AA%D9%86%D9%81%D9%8A%D8%B0-algorithmic-foundations)
* [💡 المفاهيم البرمجية المستعملة (Programming Concepts)](https://www.google.com/search?q=%23-%D8%A7%D9%84%D9%85%D9%81%D8%A7%D9%87%D9%8A%D9%85-%D8%A7%D9%84%D8%A8%D8%B1%D9%85%D8%AC%D9%8A%D8%A9-%D8%A7%D9%84%D9%85%D8%B3%D8%AA%D8%B9%D9%85%D9%84%D8%A9-programming-concepts)
* [⚠️ مشاكل الكود وعيوب التنفيذ (Code Issues)](https://www.google.com/search?q=%23%EF%B8%8F-%D9%85%D8%B4%D8%A7%D9%83%D9%84-%D8%A7%D9%84%D9%83%D9%88%D8%AF-%D9%88%D8%B9%D9%8A%D9%88%D8%A8-%D8%A7%D9%84%D8%AA%D9%86%D9%81%D9%8A%D8%B0-code-issues)
* [❌ الممارسات الخاطئة مقابل ✅ أفضل الممارسات](https://www.google.com/search?q=%23-%D8%A7%D9%84%D9%85%D9%85%D8%A7%D8%B1%D8%B3%D8%A7%D8%AA-%D8%A7%D9%84%D8%AE%D8%A7%D8%B7%D8%A6%D8%A9-%D9%85%D9%82%D8%A7%D8%A8%D9%84--%D8%A3%D9%81%D8%B6%D9%84-%D8%A7%D9%84%D9%85%D9%85%D8%A7%D8%B1%D8%B3%D8%A7%D8%AA)
* [🏗️ تحسين المعمارية وهيكلة الكود (Better Architecture)](https://www.google.com/search?q=%23%EF%B8%8F-%D8%AA%D8%AD%D8%B3%D9%8A%D9%86-%D8%A7%D9%84%D9%85%D8%B9%D9%85%D8%A7%D8%B1%D9%8A%D8%A9-%D9%88%D9%87%D9%8A%D9%83%D9%84%D8%A9-%D8%A7%D9%84%D9%83%D9%88%D8%AF-better-architecture)
* [🔐، 💾، 🔎 المفاهيم المتقدمة (Security, File I/O, Operations)](https://www.google.com/search?q=%23-%D8%A7%D9%84%D9%85%D9%84%D9%81%D8%A7%D8%AA-%D9%88%D8%A7%D9%84%D8%A3%D9%85%D8%A7%D9%86-%D9%88%D8%A7%D9%84%D8%B9%D9%85%D9%84%D9%8A%D8%A7%D8%AA-%D8%A7%D9%84%D9%85%D8%AA%D9%82%D8%AF%D9%85%D8%A9)
* [🚀 النسخة المطورة المقترحة (Recommended Next Version)](https://www.google.com/search?q=%23-%D8%A7%D9%84%D9%86%D8%B3%D8%AE%D8%A9-%D8%A7%D9%84%D9%85%D8%B7%D9%88%D8%B1%D8%A9-%D8%A7%D9%84%D9%85%D9%82%D8%AA%D8%B1%D8%AD%D8%A9-recommended-next-version)

---

## 🔄 التدفق الكامل للبرنامج (Complete Program Flow)

1. **البداية (`main`)**: تبدأ نقطة الإدخال وينادي دالة القراءة.
2. **الإدخال (`ReadNumber`)**: يتم طباعة رسالة للمستخدم، وانتظار إدخال رقم صحيح من لوحة المفاتيح.
3. **المعالجة التحويلية (`NumberToText`)**:
* يتم تمرير الرقم إلى الدالة العودية (Recursive Function).
* تقوم الدالة بتقسيم الرقم بناءً على قيمته المكانية (آحاد، عشرات، مئات، آلاف، ملايين، مليارات).
* تتوقف الاستدعاءات العودية عند الوصول للحالة الأساسية (Base Case) عندما يكون الرقم `0`.
* يتم تجميع النصوص المرجعة وبناء الجملة النهائية.


4. **الإخراج والمخرجات**: يتم طباعة النص الناتج على الشاشة وينهي البرنامج برنامجه بترجيع `0`.

---

## 🛠️ شرح الدوال التفصيلي (Detailed Function Analysis)

### 1. الدالة `ReadNumber`

```cpp
int ReadNumber(string Msg)

```

* **🧠 الخوارزمية وتدفق التنفيذ**:
1. استقبال النص المراد إظهاره للمستخدم.
2. طباعة الرسالة على الشاشة.
3. القراءة المباشرة من `cin` وإسناد القيمة للمتغير `Number`.
4. إرجاع المتغير `Number`.


* **📦 المتطلبات والمدخلات**:
* **المدخل**: نص الرسالة `Msg` من نوع `std::string`.
* **المخرج**: عدد صحيح `int`.


* **💡 المفاهيم البرمجية**: Pass-by-value, Standard I/O Operations.
* **⚠️ مشاكل الدالة**: لا توجد أي آلية للتحقق من صحة المدخلات (Input Validation). إذا أدخل المستخدم حرفاً بدلاً من رقم، سيدخل البرنامج في حالة خطأ (Fail State).

---

### 2. الدالة `NumberToText`

```cpp
string NumberToText(int Number)

```

* **🧠 الخوارزمية وتدفق التنفيذ**:
تعتمد على إستراتيجية **"تقسيم المشكلة إلى أجزاء أصغر" (Divide and Conquer)** باستخدام **الاستدعاء الذاتي (Recursion)**:
1. **Base Case**: إذا كان الرقم يساوي `0` ترجع نصاً فارغاً `""`.
2. **1 إلى 19**: تستخدم مصفوفة نصوص محلية وتأخذ القيمة مباشرة بالدليل `[Number - 1]`.
3. **20 إلى 99**: تأخذ خانة العشرات بـ `Number / 10` وتستدعي نفسها لخانة الآحاد بـ `Number % 10`.
4. **100 فما فوق**: تقسم الرقم على القيمة المكانية (100، 1000، 1,000,000...) للحصول على اسم الخانة، ثم تستدعي نفسها لباقي القسمة `%`.


* **📦 المتطلبات والمدخلات**:
* **المدخل**: عدد صحيح `Number` من نوع `int`.
* **المخرج**: نص `std::string` يمثل الرقم مكتوباً.



---

## 🔢 الأسس الخوارزمية وتدفق التنفيذ (Algorithmic Foundations)

* **التعقيد الزمني (Time Complexity)**: $\mathcal{O}(\log_{10} N)$ - عدد الاستدعاءات العودية يتناسب طردياً مع عدد أرقام (Digits) المدخل.
* **التعقيد المساحي (Space Complexity)**: $\mathcal{O}(\log_{10} N)$ - نظراً لاستخدام ذاكرة التكدس (Call Stack) عند تنفيذ الاستدعاء العودي.

---

## 💡 المفاهيم البرمجية المستعملة (Programming Concepts)

1. **الاستدعاء الذاتي (Recursion)**: إعادة استدعاء الدالة لنفسها بحالات أصغر حتى الوصول إلى شرط التوقف.
2. **عوامل القسمة وباقي القسمة (`/` و `%`)**:
* `Number / X`: لاستخراج عدد الوحدات الكبيرة (مثلاً: كم مئة أو كم ألف في الرقم).
* `Number % X`: لاستخراج المتبقي وتمريره للمرحلة التالية.


3. **المصفوفات المحلية (Local Arrays)**: مصفوفات نصوص تُستخدم كـ Look-up Tables لترجمة الأرقام المباشرة.

---

## ⚠️ مشاكل الكود وعيوب التنفيذ (Code Issues)

1. **أخطاء إملائية في النصوص (Typo Errors)**:
* كلمة `"Sevevteen"` الصواب: `"Seventeen"`.
* كلمة `"Fourty"` الصواب: `"Forty"`.
* كلمة `"Ninty"` الصواب: `"Ninety"`.
* كلمة `"Hunderds"` الصواب: `"Hundreds"`.


2. **أخطاء التنسيق والمسافات (Spacing Issues)**:
* غياب المسافات بين الكلمات مثل: `"One Thousand"` بدلاً من `"One Thousand"`.


3. **أخطاء معالجة الأرقام السلبية والصفر**:
* إذا أدخل المستخدم `0` كمدخل رئيسي، ترجع الدالة نصاً فارغاً بدلاً من `"Zero"`.
* لا يوجد دعم للأرقام السلبية (Negative Numbers).


4. **تجميع المصفوفات وتكرار إنشائها**:
* المصفوفات `arr[]` تُعرف داخل الدالة، مما يعني إعادة إنشائها وحجز ذاكرة لها مع كل استدعاء عودي مما يقلل من كفاءة الأداء (Performance Overhead).


5. **مشاكل النطاق والأعداد الكبيرة (Overflow)**:
* نطاق المتغير `int` (عادة 32-bit) يتراوح بين `-2,147,483,648` و `2,147,483,647`. في حالة الأرقام القريبة من أقصى نطاق $10^9$ قد يحدث طفح في بعض الحسابات إذا تم توسيع الخوارزمية.



---

## ❌ الممارسات الخاطئة مقابل ✅ أفضل الممارسات

| الممارسة الخاطئة ❌ | الممارسة الصحيحة ✅ |
| --- | --- |
| استخدام `using namespace std;` على مستوى الملف كامل. | استدعاء عناصر std بشكل محدد مثل `std::string` و `std::cout`. |
| إنشاء المصفوفات كأوصاف محلية داخل الدالة الاستدعائية. | استخدام مصفوفات ثنائية ثابتة `static const` أو خارج الدالة. |
| إهمال التحقق من صحة المدخلات بـ `cin`. | تنظيف البافر والتحقق من حالة `cin.fail()`. |
| استخدام `int` للقيم الكبيرة. | استخدام `long long` لضمان استيعاب خانات أرقام أكبر. |
| تمرير النصوص بالنقل `Pass-by-value`. | تمرير النصوص المرجعية الثابتة `const std::string&`. |

---

## 🏗️ تحسين المعمارية وهيكلة الكود (Better Architecture)

* **فصل الإدخال/الإخراج عن منطق العمليات (Separation of Concerns)**: ينبغي فصل منطق تحويل الأرقام كـ Library أو Class مستقل تماماً عن واجهة التفاعل مع المستخدم Terminal UI.
* **إستراتيجية الجدول الموحد (Lookup Tables)**: بدلاً من تكرار المصفوفات في أكثر من شرط، يتم تعليقها كـ `static` لتقليل استهلاك الذاكرة وتحسين الأداء.

---

## 🔐، 💾، 🔎 المفاهيم المتقدمة

* **🔐 الأمان والصلاحيات**: الكود الحالي لا يتفاعل مع شبكات أو صلاحيات، ولكن تجنب مشاكل الـ **Buffer Overflow** يعتمد على الاعتماد على `std::string` الديناميكي بدلاً من C-Style Strings.
* **💾 الحفظ والقراءة (Serialization / File I/O)**: يمكن دمج الخوارزمية لمعالجة ملفات نصية تحوي أرقاماً وتحويلها مجمعة إلى صيغ نصية وكتابتها في ملفات `txt` أو `csv`.
* **🔎 البحث والحديث والتحديث**: يمكن معالجة النصوص المحولة لتخزينها في جداول قاعدة بيانات لتسهيل عملية الترقيم الآلي والتصقيع (Tafqeet) في الفواتير والمعاملات المالية.

---

## 🚀 النسخة المطورة المقترحة (Recommended Next Version)

فيما يلي النسخة المحسّنة من الكود بعد إصلاح الأخطاء الإملائية، تحسين الأداء بـ `static`، إضافة معالجة الأرقام السلبية والصفر، وتأمين المدخلات:

```cpp
#include <iostream>
#include <string>
#include <vector>
#include <limits>

// دالة أمنة لقراءة الأرقام مع تحقق من الصلاحية
long long ReadValidNumber(const std::string& msg) {
    long long number = 0;
    std::cout << msg;
    while (!(std::cin >> number)) {
        std::cout << "إدخال غير صحيح! الرجاء إدخال رقم صحيح: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    return number;
}

// الدالة الأساسية المحدثة لتحويل الأرقام إلى نصوص
std::string NumberToText(long long number) {
    if (number == 0)
        return "Zero";

    if (number < 0)
        return "Negative " + NumberToText(-number);

    static const std::string units[] = {
        "", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine",
        "Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen", "Sixteen",
        "Seventeen", "Eighteen", "Nineteen"
    };

    static const std::string tens[] = {
        "", "", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
    };

    if (number < 20)
        return units[number];

    if (number < 100) {
        std::string remainder = NumberToText(number % 10);
        return tens[number / 10] + (remainder != "Zero" && !remainder.empty() ? " " + remainder : "");
    }

    if (number < 1000) {
        std::string remainder = NumberToText(number % 100);
        return units[number / 100] + " Hundred" + (remainder != "Zero" && !remainder.empty() ? " " + remainder : "");
    }

    struct Scale {
        long long value;
        std::string name;
    };

    static const Scale scales[] = {
        {1000000000000LL, "Trillion"},
        {1000000000LL, "Billion"},
        {1000000LL, "Million"},
        {1000LL, "Thousand"}
    };

    for (const auto& scale : scales) {
        if (number >= scale.value) {
            std::string head = NumberToText(number / scale.value);
            std::string tail = NumberToText(number % scale.value);
            return head + " " + scale.name + (tail != "Zero" && !tail.empty() ? " " + tail : "");
        }
    }

    return "";
}

int main() {
    long long number = ReadValidNumber("أدخل رقماً لتحويله إلى نص: ");
    
    std::string textNumber = NumberToText(number);

    std::cout << "\nالرقم '" << number << "' بالنص الإنجليزي هو:\n" << textNumber << "\n\n";

    return 0;
}

```

---

### 🌟 أبرز مميزات النسخة المطورة:

1. **دعم النطاق الواسع**: استخدام `long long` للتعامل مع أرقام تصل إلى التريليونات.
2. **إصلاح الأخطاء اللغوية**: تصحيح جميع المسميات الإنجليزية.
3. **دعم الأعداد السلبية والصفر**: التعامل مع الحالات الخاصة بشكل مباشر ومضبوط.
4. **أداء عالي الذاكرة**: استخدام الجداول الثابتة `static` لمنع إعادة التخصيص المتكرر في الذاكرة.
5. **منع الأخطاء**: حماية البرنامج من الانهيار عند إدخال بيانات غير رقمية.
