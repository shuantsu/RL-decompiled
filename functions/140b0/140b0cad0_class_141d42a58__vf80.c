/* class_141d42a58::vf80 @ 0x140b0cad0
 * name: class_141d42a58::vf80 (vtable); C name class_141d42a58__vf80
 * 84 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0cb00 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d42a58 (slot 80, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 80 of 0x141d42a58 vtable_141d42a58 [code]
 *   slot 80 of 0x141d42cf8 vtable_141d42cf8 [code]
 * interface:
 *   signature: void class_141d42a58__vf80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d42a58::vf18 at 0x140aff5c0, through class_141d42a58::vf80
 * virtual caller (likely): class_141d42a58::vf8 at 0x140b00f84, through class_141d42a58::vf80
 */
struct class_141d42a58; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

// 0x140b0cad0 class_141d42a58__vf80 (84 bytes)
// likely: that there is no result (heuristic)
void class_141d42a58__vf80(struct class_141d42a58 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    if ((int32_t)this->f0x80_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x78_64);
        if (v3 != NULL) {
            VCALL(v3, 78)(v3) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x80_32);
    return;
}
