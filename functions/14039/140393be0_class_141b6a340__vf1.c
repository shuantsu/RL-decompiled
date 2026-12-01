/* class_141b6a340::vf1 @ 0x140393be0
 * name: class_141b6a340::vf1 (vtable); C name class_141b6a340__vf1
 * 114 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140393c1e (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b6a340 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141b6a340 vtable_141b6a340 [code]
 * interface:
 *   signature: i64@rax class_141b6a340__vf1(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b6a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x140393be0 class_141b6a340__vf1 (114 bytes)
// likely: the result (heuristic)
uint64_t class_141b6a340__vf1(struct class_141b6a340 *this, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    int32_t v4;

    if ((int32_t)this->f0x10_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(v1 + this->f0x8_64);
        if (a2 == (uint32_t)VCALL(v3, 1)(v3) /* likely */) break;
        v4 = v2 + 1;
        if (v4 >= (int32_t)this->f0x10_32) {
            return 0;
        }
        v1 = v1 + 8;
        v2 = v4;
    }
    return (uint64_t)v3;
}
