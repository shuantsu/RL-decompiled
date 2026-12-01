/* sub_140590430 @ 0x140590430
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c08c78 slot 78, class_141c08f88 slot 78, class_141c1f050 slot 78, class_141c1f050 slot 79, class_141e62a90 slot 78, class_141ebdd50 slot 78, class_141eea510 slot 78
 * vtable slots:
 *   slot 78 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 78 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 78 of 0x141c1f050 vtable_141c1f050 [code]
 *   slot 79 of 0x141c1f050 vtable_141c1f050 [code]
 *   slot 78 of 0x141e62a90 vtable_141e62a90 [code]
 *   slot 78 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 78 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: v128@xmm0 sub_140590430(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8deb0::vf80 at 0x14044f583, through class_141b8deb0::vf78
 */
struct s_140590430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140590430_0) == 348, "");

// 0x140590430 sub_140590430 (12 bytes)
// likely: the result (heuristic)
uint128_t sub_140590430(struct s_140590430_0 *a1)
{
    return v_sitof32x4((uint128_t)a1->f0x158_32);
}
