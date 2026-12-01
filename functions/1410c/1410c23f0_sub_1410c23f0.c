/* sub_1410c23f0 @ 0x1410c23f0
 * 24 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f3e6c0 slot 3, class_141f3e9e0 slot 3, class_141f40310 slot 3, class_141f40670 slot 3
 * vtable slots:
 *   slot 3 of 0x141f3e6c0 vtable_141f3e6c0 [code]
 *   slot 3 of 0x141f3e9e0 vtable_141f3e9e0 [code]
 *   slot 3 of 0x141f40310 vtable_141f40310 [code]
 *   slot 3 of 0x141f40670 vtable_141f40670 [code]
 * interface:
 *   signature: i32@rax sub_1410c23f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410c23f0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c23f0_1) == 14, "");

// 0x1410c23f0 sub_1410c23f0 (24 bytes)
// likely: the result (heuristic)
int32_t sub_1410c23f0(uint64_t a1, struct s_1410c23f0_1 *a2)
{
    a2->f0x0_8 = 3;
    a2->f0x8_8 = 1;
    a2->f0x4_32 = 0x7e701;
    a2->f0xd_8 = 0;
    return 1;
}
