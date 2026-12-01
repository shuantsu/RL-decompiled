/* sub_140a5a680 @ 0x140a5a680
 * 18 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d26b08 slot 3, class_141d26b40 slot 3, class_141d26b78 slot 3
 * vtable slots:
 *   slot 3 of 0x141d26b08 vtable_141d26b08 [code]
 *   slot 3 of 0x141d26b40 vtable_141d26b40 [code]
 *   slot 3 of 0x141d26b78 vtable_141d26b78 [code]
 * interface:
 *   signature: i64@rax sub_140a5a680(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a5a680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a680_0) == 92, "");

struct s_140a5a680_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a680_1) == 16, "");

// 0x140a5a680 sub_140a5a680 (18 bytes)
// likely: the result (heuristic)
struct s_140a5a680_1 *sub_140a5a680(struct s_140a5a680_0 *a1, struct s_140a5a680_1 *a2)
{
    a2->f0x0_32 = a1->f0x58_32;
    a2->f0x4_64 = 0;
    a2->f0xc_32 = 0;
    return a2;
}
