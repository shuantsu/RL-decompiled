/* sub_14070b8a0 @ 0x14070b8a0
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c83ac8 slot 78, class_141c83e20 slot 78, class_141c84178 slot 78, class_141c84828 slot 78, class_141c84fc8 slot 78, class_141c85320 slot 78, class_141c85678 slot 78, class_141c859d0 slot 78, … (43 in all)
 * vtable slots:
 *   slot 78 of 0x141c83ac8 vtable_141c83ac8 [code]
 *   slot 78 of 0x141c83e20 vtable_141c83e20 [code]
 *   slot 78 of 0x141c84178 vtable_141c84178 [code]
 *   slot 78 of 0x141c84828 vtable_141c84828 [code]
 *   slot 78 of 0x141c84fc8 vtable_141c84fc8 [code]
 *   slot 78 of 0x141c85320 vtable_141c85320 [code]
 *   slot 78 of 0x141c85678 vtable_141c85678 [code]
 *   slot 78 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 78 of 0x141c85d28 vtable_141c85d28 [code]
 *   slot 78 of 0x141c86080 vtable_141c86080 [code]
 *   slot 78 of 0x141c864b0 vtable_141c864b0 [code]
 *   slot 78 of 0x141c868b0 vtable_141c868b0 [code]
 *   slot 78 of 0x141c86c08 vtable_141c86c08 [code]
 *   slot 78 of 0x141c86f60 vtable_141c86f60 [code]
 *   slot 78 of 0x141c872b8 vtable_141c872b8 [code]
 *   slot 78 of 0x141c87610 vtable_141c87610 [code]
 * interface:
 *   signature: i32@rax sub_14070b8a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c83e20::vf8 at 0x14071743a, through class_141c83e20::vf78 (vf78_Bytes)
 * virtual caller (likely): class_141c83e20::vf8 at 0x140717489, through class_141c83e20::vf78 (vf78_Bytes)
 */
struct s_14070b8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b8a0_0) == 212, "");

// 0x14070b8a0 sub_14070b8a0 (7 bytes)
// likely: the result (heuristic)
int32_t sub_14070b8a0(struct s_14070b8a0_0 *a1)
{
    return a1->f0xd0_32;
}
