/* sub_1414f4460 @ 0x1414f4460
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142022220 slot 44, class_142054740 slot 44
 * vtable slots:
 *   slot 44 of 0x142022220 vtable_142022220 [code]
 *   slot 44 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i64@rax sub_1414f4460(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f4460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414f4460_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4460_0) == 16, "");

struct s_1414f4460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f4460_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4460_32) == 32, "");

struct s_1414f4460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414f4460_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4460_33) == 24, "");

struct s_1414f4460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4460_34) == 56, "");

// 0x1414f4460 sub_1414f4460 (17 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f4460(struct s_1414f4460_0 *a1)
{
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 24) + 16) + 48);
}
