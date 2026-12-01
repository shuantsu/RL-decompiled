/* sub_1402ae530 @ 0x1402ae530
 * 23 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61ee8 slot 10, class_141b861d0 slot 10
 * vtable slots:
 *   slot 10 of 0x141a61ee8 vtable_141a61ee8 [code]
 *   slot 10 of 0x141b861d0 vtable_141b861d0 [code]
 * interface:
 *   signature: v128@xmm0 sub_1402ae530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ae530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ae530_0) == 76, "");

// 0x1402ae530 sub_1402ae530 (23 bytes)
// likely: the result (heuristic)
uint128_t sub_1402ae530(struct s_1402ae530_0 *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)a2;
    v1 = *(uint128_u *)a3;
    *(uint128_u *)((void *)a1 + 96) = v1;
    a1->f0x48_32 = 1;
    return v1;
}
