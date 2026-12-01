/* sub_14076fa50 @ 0x14076fa50
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c974b0 slot 88, class_1420a1c48 slot 22, class_1420a1e28 slot 22, class_1420a2008 slot 22
 * vtable slots:
 *   slot 88 of 0x141c974b0 vtable_141c974b0 [code]
 *   slot 22 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 22 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 22 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: f32@xmm0 sub_14076fa50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076fa50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fa50_0) == 180, "");

// 0x14076fa50 sub_14076fa50 (9 bytes)
// likely: the result (heuristic)
float sub_14076fa50(struct s_14076fa50_0 *a1)
{
    return as_f32(a1->f0xb0_32);
}
