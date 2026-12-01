/* class_141a62750::vf41 @ 0x1402b1b50
 * name: class_141a62750::vf41 (vtable); C name class_141a62750__vf41
 * 94 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b1b8b sub_1402c3e90
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 41, introduced)
 * vtable slots:
 *   slot 41 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf41(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf39 at 0x1402b9034, through class_141a62750::vf41
 * virtual caller (likely): class_141a62750::vf12 at 0x1402c2521, through class_141a62750::vf41
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x13c_32, f0x148_64 */

struct s_1402b1b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1b50_32) == 248, "");

// 0x1402b1b50 class_141a62750__vf41 (94 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf41(struct class_141a62750 *this)
{
    uint64_t v1;
    int32_t v2, v5;
    struct s_1402b1b50_32 *v3;
    uint32_t v4;

    if ((int32_t)this->f0x13c_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x148_64);
        v4 = v3->f0xf4_32;
        if (v4 != 2 && v4 != 5) {
            sub_1402c3e90(v3);
        }
        v5 = v2 + 1;
        v1 = v1 + 8;
        v2 = v5;
    } while (v2 < (int32_t)this->f0x13c_32);
    return;
}
