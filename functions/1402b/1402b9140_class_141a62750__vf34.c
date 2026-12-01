/* class_141a62750::vf34 @ 0x1402b9140
 * name: class_141a62750::vf34 (vtable); C name class_141a62750__vf34
 * 134 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b918a sub_1402c3880
 *   0x1402b9199 sub_1402c4ef0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 34, introduced)
 * vtable slots:
 *   slot 34 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf34(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf39 at 0x1402b9043, through class_141a62750::vf34
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x13c_32, f0x148_64 */

struct s_1402b9140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9140_32) == 233, "");

// 0x1402b9140 class_141a62750__vf34 (134 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf34(struct class_141a62750 *this, uint128_t a2)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_1402b9140_32 *v3;

    if ((int32_t)this->f0x13c_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x148_64);
        if ((v3->f0xe8_8 & 3) == 0) {
            sub_1402c3880(v3, a2) /* likely */;
            sub_1402c4ef0(v3, a2, (void *)v3 + 80);
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x13c_32);
    return;
}
