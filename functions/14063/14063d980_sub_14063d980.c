/* sub_14063d980 @ 0x14063d980
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c4b9c0 slot 2, class_141c4ef18 slot 2, class_141e42290 slot 2, class_141e45d90 slot 82, class_14201c868 slot 16
 * vtable slots:
 *   slot 2 of 0x141c4b9c0 vtable_141c4b9c0 [code]
 *   slot 2 of 0x141c4ef18 vtable_141c4ef18 [code]
 *   slot 2 of 0x141e422a8 vtable_141e422a8 [code]
 *   slot 82 of 0x141e45d90 vtable_141e45d90 [code]
 *   slot 16 of 0x14201c868 vtable_14201c868 [code]
 * interface:
 *   signature: i32@rax sub_14063d980(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c4b9c0::vf39 at 0x14063ce91, through class_141c4b9c0::vf2 (vf2__purecall)
 * virtual caller (likely): class_141e42290::vf17_off8 at 0x140dc59ab, through class_141c4b9c0::vf2 (vf2__purecall)
 * virtual caller (likely): class_141e42290::vf16_off8 at 0x140dcfd9b, through class_141c4b9c0::vf2 (vf2__purecall)
 */
struct s_14063d980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063d980_0) == 172, "");

// 0x14063d980 sub_14063d980 (7 bytes)
// likely: the result (heuristic)
int32_t sub_14063d980(struct s_14063d980_0 *a1)
{
    return a1->f0xa8_32;
}
