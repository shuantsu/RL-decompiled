/* sub_14103c0c0 @ 0x14103c0c0
 * 14 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 12, class_141f1d380 slot 12
 * vtable slots:
 *   slot 12 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 12 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: i64@rax sub_14103c0c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1410a9100 at 0x1410a9125, through class_141f1a150::vf12 (vf12__purecall)
 * virtual caller (likely): sub_1410a9100 at 0x1410a9161, through class_141f1a150::vf12 (vf12__purecall)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

struct s_14103c0c0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c0c0_16) == 36, "");

// 0x14103c0c0 sub_14103c0c0 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_14103c0c0(struct class_141f1a150 *this)
{
    struct s_14103c0c0_16 *v1;

    v1 = *(ptr_u *)((void *)this - 48);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x20_32;
}
