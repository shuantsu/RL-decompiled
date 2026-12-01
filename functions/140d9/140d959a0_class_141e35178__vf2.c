/* class_141e35178::vf2 @ 0x140d959a0
 * name: class_141e35178::vf2 (vtable); C name class_141e35178__vf2
 * 243 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d959cc sub_1403a8120
 *   0x140d959d8 sub_140d94e40
 *   0x140d959f2 sub_140324820
 *   0x140d95a19 sub_1403a8120
 *   0x140d95a2b sub_140324820
 *   0x140d95a41 sub_1403a8120
 *   0x140d95a49 class_141b72ed8::class_141b72ed8 (3)
 *   0x140d95a63 sub_1403a6970
 *   0x140d95a7b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141b7b080 g_141b7b080 stored
 *   0x141b84018 g_141b84018 stored
 *   0x141e35178 g_141e35178 stored
 *   0x141e35460 g_141e35460 stored
 * class: class_141e35178 (slot 2, overrides class_141b84018::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e35178 vtable_141e35178 [code]
 * interface:
 *   signature: i64@rax class_141e35178__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e35178; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xa0_64, f0xd8_64, f0xe0_64 */

// 0x140d959a0 class_141e35178__vf2 (243 bytes)
// likely: the result (heuristic)
struct class_141e35178 *class_141e35178__vf2(struct class_141e35178 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e35178;
    this->f0xa0_64 = (uint64_t)&g_141e35460;
    sub_1403a8120(this);
    sub_140d94e40((void *)this + 248);
    this->f0xe0_64 = 0;
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xa0_64 = (uint64_t)&g_141b7b080;
    this->vt = (void *)&g_141b84018;
    sub_1403a8120(this);
    this->f0x78_64 = 0;
    v2 = this->f0x70_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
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
