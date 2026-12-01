/* sub_140b2d0d0 @ 0x140b2d0d0
 * 11 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d470c0 slot 10, class_141d8c8d0 slot 10, class_141e486e8 slot 10
 * vtable slots:
 *   slot 10 of 0x141d470c0 vtable_141d470c0 [code]
 *   slot 10 of 0x141d8c8d0 vtable_141d8c8d0 [code]
 *   slot 10 of 0x141e486e8 vtable_141e486e8 [code]
 * interface:
 *   signature: i8@rax sub_140b2d0d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d470c0::vf8 at 0x140b17504, through class_141d470c0::vf10
 * virtual caller (likely): class_141d470c0::vf8 at 0x140b1752f, through class_141d470c0::vf10
 * virtual caller (likely): class_141d470c0::vf8 at 0x140b17544, through class_141d470c0::vf10
 * virtual caller (likely): class_141d8c8d0::vf8 at 0x140c194c4, through class_141d8c8d0::vf10
 * virtual caller (likely): class_141d8c8d0::vf8 at 0x140c194ef, through class_141d8c8d0::vf10
 * virtual caller (likely): class_141d8c8d0::vf8 at 0x140c19504, through class_141d8c8d0::vf10
 * virtual caller (likely): class_141e486e8::vf8 at 0x140dd79b4, through class_141e486e8::vf10
 * virtual caller (likely): class_141e486e8::vf8 at 0x140dd79df, through class_141e486e8::vf10
 * virtual callers: 1 more (xrefs --function)
 */
struct s_140b2d0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2d0d0_0) == 20, "");

// 0x140b2d0d0 sub_140b2d0d0 (11 bytes)
// likely: the result (heuristic)
int8_t sub_140b2d0d0(struct s_140b2d0d0_0 *a1)
{
    return a1->f0x10_32 == 0;
}
