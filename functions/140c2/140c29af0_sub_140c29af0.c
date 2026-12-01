/* sub_140c29af0 @ 0x140c29af0
 * 11 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d8c648 slot 10, class_141ef0190 slot 10, class_141ef02e0 slot 10
 * vtable slots:
 *   slot 10 of 0x141d8c648 vtable_141d8c648 [code]
 *   slot 10 of 0x141ef0190 vtable_141ef0190 [code]
 *   slot 10 of 0x141ef02e0 vtable_141ef02e0 [code]
 * interface:
 *   signature: i8@rax sub_140c29af0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8c648::vf8 at 0x140c19344, through class_141d8c648::vf10
 * virtual caller (likely): class_141d8c648::vf8 at 0x140c1936f, through class_141d8c648::vf10
 * virtual caller (likely): class_141d8c648::vf8 at 0x140c19384, through class_141d8c648::vf10
 * virtual caller (likely): class_141ef0190::vf8 at 0x140eeca54, through class_141ef0190::vf10
 * virtual caller (likely): class_141ef0190::vf8 at 0x140eeca7f, through class_141ef0190::vf10
 * virtual caller (likely): class_141ef0190::vf8 at 0x140eeca94, through class_141ef0190::vf10
 * virtual caller (likely): class_141ef02e0::vf8 at 0x140eecd54, through class_141ef02e0::vf10
 * virtual caller (likely): class_141ef02e0::vf8 at 0x140eecd7f, through class_141ef02e0::vf10
 * virtual callers: 1 more (xrefs --function)
 */
struct s_140c29af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29af0_0) == 76, "");

// 0x140c29af0 sub_140c29af0 (11 bytes)
// likely: the result (heuristic)
int8_t sub_140c29af0(struct s_140c29af0_0 *a1)
{
    return a1->f0x48_32 == 0;
}
