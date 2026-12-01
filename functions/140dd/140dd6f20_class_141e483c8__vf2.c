/* class_141e483c8::vf2 @ 0x140dd6f20
 * name: class_141e483c8::vf2 (vtable); C name class_141e483c8__vf2
 * 191 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd6f4e sub_1403a8120
 *   0x140dd6f67 sub_140324820
 *   0x140dd6f7a sub_1402d3ad0
 *   0x140dd6f92 sub_140324820
 *   0x140dd6fa1 class_141b5d100::class_141b5d100 (5)
 *   0x140dd6fbb sub_1403a6970
 *   0x140dd6fc2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e483c8 g_141e483c8 stored
 *   0x141e486a0 g_141e486a0 stored
 * class: class_141e483c8 (slot 2, overrides class_141c41c48::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: i64@rax class_141e483c8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x3a8_64, f0x3b0_64, f0x3f8_64, f0x400_32 */

// 0x140dd6f20 class_141e483c8__vf2 (191 bytes)
// likely: the result (heuristic)
struct class_141e483c8 *class_141e483c8__vf2(struct class_141e483c8 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e483c8;
    this->f0x60_64 = (uint64_t)&g_141e486a0;
    sub_1403a8120(this);
    this->f0x400_32 = 0;
    v1 = this->f0x3f8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x3f8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 952);
    this->f0x3b0_64 = 0;
    v2 = this->f0x3a8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x3a8_64 = 0;
    }
    class_141b5d100__ctor_5((struct class_141b5d100 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
