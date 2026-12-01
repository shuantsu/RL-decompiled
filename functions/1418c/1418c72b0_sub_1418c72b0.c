/* sub_1418c72b0 @ 0x1418c72b0
 * 20 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142080c78 slot 2, class_142080cc8 slot 2, class_142080d28 slot 2, class_142080d98 slot 2, class_142080df8 slot 2, class_1420946e8 slot 2, class_14209a750 slot 2
 * vtable slots:
 *   slot 2 of 0x142080c78 vtable_142080c78 [code]
 *   slot 2 of 0x142080cc8 vtable_142080cc8 [code]
 *   slot 2 of 0x142080d28 vtable_142080d28 [code]
 *   slot 2 of 0x142080d98 vtable_142080d98 [code]
 *   slot 2 of 0x142080df8 vtable_142080df8 [code]
 *   slot 2 of 0x1420946e8 vtable_1420946e8 [code]
 *   slot 2 of 0x14209a750 vtable_14209a750 [code]
 * interface:
 *   signature: i64@rax sub_1418c72b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c72b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1418c72b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c72b0_0) == 64, "");

struct s_1418c72b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1418c72b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c72b0_32) == 72, "");

struct s_1418c72b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418c72b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c72b0_33) == 128, "");

struct s_1418c72b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c72b0_34) == 648, "");

// 0x1418c72b0 sub_1418c72b0 (20 bytes)
// likely: the result (heuristic)
uint64_t sub_1418c72b0(struct s_1418c72b0_0 *a1)
{
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x38_64 + 64) + 120) + 640);
}
