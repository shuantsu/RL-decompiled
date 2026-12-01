/* sub_14031d3c0 @ 0x14031d3c0
 * 11 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b56610 slot 10, class_141e79dd0 slot 10, class_141e79e40 slot 10, class_141ef0120 slot 10, class_141ef0a50 slot 10
 * vtable slots:
 *   slot 10 of 0x141b56610 vtable_141b56610 [code]
 *   slot 10 of 0x141e79dd0 vtable_141e79dd0 [code]
 *   slot 10 of 0x141e79e40 vtable_141e79e40 [code]
 *   slot 10 of 0x141ef0120 vtable_141ef0120 [code]
 *   slot 10 of 0x141ef0a50 vtable_141ef0a50 [code]
 * interface:
 *   signature: i8@rax sub_14031d3c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b56610::vf8 at 0x140318c24, through class_141b56610::vf10
 * virtual caller (likely): class_141b56610::vf8 at 0x140318c4f, through class_141b56610::vf10
 * virtual caller (likely): class_141b56610::vf8 at 0x140318c64, through class_141b56610::vf10
 * virtual caller (likely): class_141e79e40::vf8 at 0x140e30ea4, through class_141e79e40::vf10
 * virtual caller (likely): class_141e79e40::vf8 at 0x140e30ecf, through class_141e79e40::vf10
 * virtual caller (likely): class_141e79e40::vf8 at 0x140e30ee4, through class_141e79e40::vf10
 * virtual caller (likely): class_141e79dd0::vf8 at 0x140e30f64, through class_141e79dd0::vf10
 * virtual caller (likely): class_141e79dd0::vf8 at 0x140e30f8f, through class_141e79dd0::vf10
 * virtual callers: 7 more (xrefs --function)
 */
struct s_14031d3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d3c0_0) == 68, "");

// 0x14031d3c0 sub_14031d3c0 (11 bytes)
// likely: the result (heuristic)
int8_t sub_14031d3c0(struct s_14031d3c0_0 *a1)
{
    return a1->f0x40_32 == 0;
}
