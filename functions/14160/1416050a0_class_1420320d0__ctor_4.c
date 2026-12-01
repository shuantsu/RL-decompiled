/* class_1420320d0::class_1420320d0 (4) @ 0x1416050a0
 * name: class_1420320d0::class_1420320d0 (4) (vtable); C name class_1420320d0__ctor_4
 * 127 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416050a9 class_1420251b0::class_1420251b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204e968 "SetCurrentInputLanguage"
 *   0x14204e980 "SetSupportedLanguages"
 *   0x14204e998 "SetSupportedIMENames"
 *   0x14204e9b0 "SetIMEName"
 *   0x14204e9c0 "SetCurrentLanguage"
 *   0x14204e9d8 "RemoveStatusWindow"
 *   0x14204e9f0 "DisplayStatusWindow"
 *   0x14204ea08 "SetConversionStatus"
 * globals:
 *   0x1420320d0 g_1420320d0 stored
 * constructor candidate of class_1420320d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420320d0__ctor_4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420320d0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

struct class_142025148; /* likely: a class, its layout is in types.h */

// 0x1416050a0 class_1420320d0__ctor_4 (127 bytes)
// likely: the result (heuristic)
struct class_1420320d0 *class_1420320d0__ctor_4(struct class_1420320d0 *this, struct class_142025148 *a2)
{
    class_1420251b0__ctor((struct class_1420251b0 *)this, a2);
    this->vt = (void *)&g_1420320d0;
    this->f0x50_64 = (uint64_t)"SetCurrentInputLanguage";
    this->f0x58_64 = (uint64_t)"SetSupportedLanguages";
    this->f0x60_64 = (uint64_t)"SetSupportedIMENames";
    this->f0x68_64 = (uint64_t)"SetIMEName";
    this->f0x70_64 = (uint64_t)"SetCurrentLanguage";
    this->f0x78_64 = (uint64_t)"RemoveStatusWindow";
    this->f0x80_64 = (uint64_t)"DisplayStatusWindow";
    this->f0x88_64 = (uint64_t)"SetConversionStatus";
    return this;
}
