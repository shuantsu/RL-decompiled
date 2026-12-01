/* class_142070868::vf80 @ 0x14173f7d0
 * name: class_142070868::vf80 (vtable); C name class_142070868__vf80
 * 155 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173f834 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070868 (slot 80, overrides class_142010d80::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142070868__vf80(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32 */

// 0x14173f7d0 class_142070868__vf80 (155 bytes)
// likely: that there is no result (heuristic)
void class_142070868__vf80(struct class_142070868 *this, uint8_t a2)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    this->f0xb8_32 = this->f0xb8_32 & 0xfff0ffff;
    this->f0xb8_32 = this->f0xb8_32 | (((uint32_t)a2 & 0xf) << 16);
    v1 = (void *)this + 240;
    v2 = 4;
    do {
        if (*(uint64_u *)v1 == 0) goto continue_b6;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + *(uint64_u *)(v1 - 8));
            if (v5 != NULL) {
                VCALL(v5, 80)(v5, a2) /* likely */;
            }
            v4 = v4 + 1;
            v3 = v3 + 16;
        } while (v4 < *(uint64_u *)v1);
    continue_b6:
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
