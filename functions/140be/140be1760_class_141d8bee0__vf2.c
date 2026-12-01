/* class_141d8bee0::vf2 @ 0x140be1760
 * name: class_141d8bee0::vf2 (vtable); C name class_141d8bee0__vf2
 * 184 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be1794 sub_1403a8120
 *   0x140be17af sub_140324820
 *   0x140be17c6 sub_1402d3ad0
 *   0x140be17ce class_141b5d100::class_141b5d100 (4)
 *   0x140be17e8 sub_1403a6970
 *   0x140be1800 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8bee0 g_141d8bee0 stored
 *   0x141d8c200 g_141d8c200 stored
 *   0x141d8c208 g_141d8c208 stored
 * class: class_141d8bee0 (slot 2, overrides class_141b915d0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d8bee0 vtable_141d8bee0 [code]
 * interface:
 *   signature: i64@rax class_141d8bee0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x2e0_64, f0x2e8_32 */

// 0x140be1760 class_141d8bee0__vf2 (184 bytes)
// likely: the result (heuristic)
struct class_141d8bee0 *class_141d8bee0__vf2(struct class_141d8bee0 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141d8bee0;
    this->f0x60_64 = (uint64_t)&g_141d8c200;
    this->f0x68_64 = (uint64_t)&g_141d8c208;
    sub_1403a8120(this);
    this->f0x2e8_32 = 0;
    v1 = this->f0x2e0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2e0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 672);
    class_141b5d100__ctor_4((struct class_141b5d100 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
