/* sub_141062720 @ 0x141062720
 * 56 bytes, 1 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1fbd0 slot 9, class_141f1fc28 slot 9
 * vtable slots:
 *   slot 9 of 0x141f1fbd0 vtable_141f1fbd0 [code]
 *   slot 9 of 0x141f1fc28 vtable_141f1fc28 [code]
 * interface:
 *   signature: i32@rax sub_141062720(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20580::vf8 at 0x141067864, through class_141f20580::vf9
 */
struct s_141062720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062720_0) == 73, "");

// 0x141062720 sub_141062720 (56 bytes)
// likely: the result (heuristic)
int32_t sub_141062720(struct s_141062720_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2, v3, v4;

    v1 = *(ptr_u *)a2;
    v2 = *(uint8_t *)v1;
    *(ptr_u *)a2 = v1 + 1;
    v3 = ((v2 ^ a1->f0x48_8) & 1) ^ a1->f0x48_8;
    v4 = ((v3 ^ v2) & 2) ^ v3;
    a1->f0x48_8 = ((v2 ^ v4) & 4) ^ v4;
    return 1;
}
