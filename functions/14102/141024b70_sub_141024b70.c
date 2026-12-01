/* sub_141024b70 @ 0x141024b70
 * 14 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a1c0 slot 1, class_141f1a1e8 slot 1, class_141f1a200 slot 1, class_141f1d220 slot 1
 * vtable slots:
 *   slot 1 of 0x141f1a1c0 vtable_141f1a1c0 [code]
 *   slot 1 of 0x141f1a1e8 vtable_141f1a1e8 [code]
 *   slot 1 of 0x141f1a200 vtable_141f1a200 [code]
 *   slot 1 of 0x141f1d220 vtable_141f1d220 [code]
 * interface:
 *   signature: i64@rax sub_141024b70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141024b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141024b70_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024b70_0) == 96, "");

struct s_141024b70_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024b70_16) == 52, "");

// 0x141024b70 sub_141024b70 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_141024b70(struct s_141024b70_0 *a1)
{
    struct s_141024b70_16 *v1;

    v1 = (struct s_141024b70_16 *)a1->f0x58_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x30_32;
}
