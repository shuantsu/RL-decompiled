/* sub_14070b8c0 @ 0x14070b8c0
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c87d68 slot 78, class_141c895d0 slot 78, class_142071a38 slot 13, class_142075960 slot 36
 * vtable slots:
 *   slot 78 of 0x141c87d68 vtable_141c87d68 [code]
 *   slot 78 of 0x141c895d0 vtable_141c895d0 [code]
 *   slot 13 of 0x142071a38 vtable_142071a38 [code]
 *   slot 36 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: i32@rax sub_14070b8c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142071a38::vf1 at 0x1417a8695, through class_142071a38::vf13
 */
struct s_14070b8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b8c0_0) == 244, "");

// 0x14070b8c0 sub_14070b8c0 (7 bytes)
// likely: the result (heuristic)
int32_t sub_14070b8c0(struct s_14070b8c0_0 *a1)
{
    return a1->f0xf0_32;
}
