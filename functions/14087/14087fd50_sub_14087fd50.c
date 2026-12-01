/* sub_14087fd50 @ 0x14087fd50
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ccc530 slot 107, class_141ccc898 slot 107
 * vtable slots:
 *   slot 107 of 0x141ccc530 vtable_141ccc530 [code]
 *   slot 107 of 0x141ccc898 vtable_141ccc898 [code]
 * interface:
 *   signature: i32@rax sub_14087fd50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ccc040::vf104 at 0x14089a2da, through class_141ccc040::vf107
 */
struct s_14087fd50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fd50_0) == 332, "");

// 0x14087fd50 sub_14087fd50 (7 bytes)
// likely: the result (heuristic)
int32_t sub_14087fd50(struct s_14087fd50_0 *a1)
{
    return a1->f0x148_32;
}
