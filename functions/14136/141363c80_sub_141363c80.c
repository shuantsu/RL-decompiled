/* sub_141363c80 @ 0x141363c80
 * 27 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420086e0 slot 6, class_14200d9a8 slot 11
 * vtable slots:
 *   slot 6 of 0x1420086e0 vtable_1420086e0 [code]
 *   slot 11 of 0x14200d9a8 vtable_14200d9a8 [code]
 * interface:
 *   signature: i64@rax sub_141363c80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141363c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363c80_0) == 64, "");

struct s_141363c80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363c80_1) == 16, "");

// 0x141363c80 sub_141363c80 (27 bytes)
// likely: the result (heuristic)
struct s_141363c80_1 *sub_141363c80(struct s_141363c80_0 *a1, struct s_141363c80_1 *a2)
{
    a2->f0x0_32 = a1->f0x30_32;
    a2->f0x4_32 = a1->f0x34_32;
    a2->f0x8_32 = a1->f0x38_32;
    a2->f0xc_32 = a1->f0x3c_32;
    return a2;
}
