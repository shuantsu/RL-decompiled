/* class_141c3ad28::vf2 @ 0x1405d2cf0
 * name: class_141c3ad28::vf2 (vtable); C name class_141c3ad28__vf2
 * 188 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d2d0e sub_1403a8120
 *   0x1405d2d28 sub_140324820
 *   0x1405d2d41 sub_1403a8120
 *   0x1405d2d56 sub_140324820
 *   0x1405d2d62 class_141b72ed8::class_141b72ed8 (3)
 *   0x1405d2d7c sub_1403a6970
 *   0x1405d2d94 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c33ea0 g_141c33ea0 stored
 *   0x141c3ad28 g_141c3ad28 stored
 * class: class_141c3ad28 (slot 2, overrides class_141c33ea0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c3ad28 vtable_141c3ad28 [code]
 * interface:
 *   signature: i64@rax class_141c3ad28__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3ad28; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0xb8_64, f0xc0_64 */

// 0x1405d2cf0 class_141c3ad28__vf2 (188 bytes)
// likely: the result (heuristic)
struct class_141c3ad28 *class_141c3ad28__vf2(struct class_141c3ad28 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141c3ad28;
    sub_1403a8120(this);
    this->f0xc0_64 = 0;
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->vt = (void *)&g_141c33ea0;
    sub_1403a8120(this);
    this->f0x80_64 = 0;
    v2 = this->f0x78_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x78_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
