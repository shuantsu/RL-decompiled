/* class_141ce4200::vf2 @ 0x140904750
 * name: class_141ce4200::vf2 (vtable); C name class_141ce4200__vf2
 * 92 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140904789 sub_1409047b0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce4200 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: void class_141ce4200__vf2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ce4200::vf6 at 0x14090d6e1, through class_141ce4200::vf2 (vf2__purecall)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x88_64, f0x90_32 */

// 0x140904750 class_141ce4200__vf2 (92 bytes)
// likely: that there is no result (heuristic)
void class_141ce4200__vf2(struct class_141ce4200 *this)
{
    int32_t v1, v3;
    uint64_t v2;

    if ((int32_t)this->f0x90_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1409047b0((int64_t)v1 * 992 + this->f0x88_64, *(uint32_u *)(this->f0x8_64 + v2 + 24));
            v3 = v1 + 1;
            v1 = v3;
            v2 = v2 + 32;
        } while (v1 < (int32_t)this->f0x90_32);
    }
    return;
}
