/* class_141a8b488::vf2 @ 0x1402e4620
 * name: class_141a8b488::vf2 (vtable); C name class_141a8b488__vf2
 * 177 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e463e sub_1403a8120
 *   0x1402e4651 sub_1403a8120
 *   0x1402e4665 sub_140324820
 *   0x1402e467b sub_140324820
 *   0x1402e4687 class_141b72ed8::class_141b72ed8 (3)
 *   0x1402e46a1 sub_1403a6970
 *   0x1402e46b9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8b210 g_141a8b210 stored
 *   0x141a8b488 g_141a8b488 stored
 * class: class_141a8b488 (slot 2, overrides class_141a8b210::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141a8b488 vtable_141a8b488 [code]
 * interface:
 *   signature: i64@rax class_141a8b488__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8b488; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64 */

// 0x1402e4620 class_141a8b488__vf2 (177 bytes)
// likely: the result (heuristic)
struct class_141a8b488 *class_141a8b488__vf2(struct class_141a8b488 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141a8b488;
    sub_1403a8120(this);
    this->vt = (void *)&g_141a8b210;
    sub_1403a8120(this);
    this->f0x78_64 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x70_64 = 0;
    }
    this->f0x68_64 = 0;
    v2 = this->f0x60_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x60_64 = 0;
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
