/* class_141ed3030::vf2 @ 0x140eb5150
 * name: class_141ed3030::vf2 (vtable); C name class_141ed3030__vf2
 * 213 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb517c sub_1403a8120
 *   0x140eb5196 sub_140324820
 *   0x140eb51bd sub_1403a8120
 *   0x140eb51cf sub_140324820
 *   0x140eb51db class_141b72ed8::class_141b72ed8 (3)
 *   0x140eb51f5 sub_1403a6970
 *   0x140eb520d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 *   0x141ed2610 g_141ed2610 stored
 *   0x141ed3030 g_141ed3030 stored
 *   0x141ed32b8 g_141ed32b8 stored
 * class: class_141ed3030 (slot 2, overrides class_141ed2610::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ed3030 vtable_141ed3030 [code]
 * interface:
 *   signature: i64@rax class_141ed3030__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed3030; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64 */

// 0x140eb5150 class_141ed3030__vf2 (213 bytes)
// likely: the result (heuristic)
struct class_141ed3030 *class_141ed3030__vf2(struct class_141ed3030 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141ed3030;
    this->f0x80_64 = (uint64_t)&g_141ed32b8;
    sub_1403a8120(this);
    this->f0x90_64 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x88_64 = 0;
    }
    this->f0x80_64 = (uint64_t)&g_141a62110;
    this->vt = (void *)&g_141ed2610;
    sub_1403a8120(this);
    this->f0x78_64 = 0;
    v2 = this->f0x70_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x70_64 = 0;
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
