/* sub_140ce98d0 @ 0x140ce98d0
 * 15 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd6c0 slot 2, class_141dfd7b0 slot 5, class_142012700 slot 5, class_142012a78 slot 5, class_142013918 slot 5, class_142014ce8 slot 5, class_142016050 slot 5
 * vtable slots:
 *   slot 2 of 0x141dfd6c0 vtable_141dfd6c0 [code]
 *   slot 5 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 5 of 0x142012700 vtable_142012700 [code]
 *   slot 5 of 0x142012a78 vtable_142012a78 [code]
 *   slot 5 of 0x142013918 vtable_142013918 [code]
 *   slot 5 of 0x142014ce8 vtable_142014ce8 [code]
 *   slot 5 of 0x142016050 vtable_142016050 [code]
 * interface:
 *   signature: i64@rax sub_140ce98d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce98d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce98d0_0) == 52, "");

struct s_140ce98d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce98d0_1) == 8, "");

// 0x140ce98d0 sub_140ce98d0 (15 bytes)
// likely: the result (heuristic)
struct s_140ce98d0_1 *sub_140ce98d0(struct s_140ce98d0_0 *a1, struct s_140ce98d0_1 *a2)
{
    a2->f0x0_32 = a1->f0x2c_32;
    a2->f0x4_32 = a1->f0x30_32;
    return a2;
}
