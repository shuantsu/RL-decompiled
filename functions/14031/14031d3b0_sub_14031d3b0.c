/* sub_14031d3b0 @ 0x14031d3b0
 * 11 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b565a0 slot 10, class_141ef0270 slot 10
 * vtable slots:
 *   slot 10 of 0x141b565a0 vtable_141b565a0 [code]
 *   slot 10 of 0x141ef0270 vtable_141ef0270 [code]
 * interface:
 *   signature: i8@rax sub_14031d3b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b565a0::vf8 at 0x140318b64, through class_141b565a0::vf10
 * virtual caller (likely): class_141b565a0::vf8 at 0x140318b8f, through class_141b565a0::vf10
 * virtual caller (likely): class_141b565a0::vf8 at 0x140318ba4, through class_141b565a0::vf10
 * virtual caller (likely): class_141ef0270::vf8 at 0x140eecbd4, through class_141ef0270::vf10
 * virtual caller (likely): class_141ef0270::vf8 at 0x140eecbff, through class_141ef0270::vf10
 * virtual caller (likely): class_141ef0270::vf8 at 0x140eecc14, through class_141ef0270::vf10
 */
struct s_14031d3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d3b0_0) == 60, "");

// 0x14031d3b0 sub_14031d3b0 (11 bytes)
// likely: the result (heuristic)
int8_t sub_14031d3b0(struct s_14031d3b0_0 *a1)
{
    return a1->f0x38_32 == 0;
}
