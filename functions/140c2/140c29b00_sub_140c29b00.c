/* sub_140c29b00 @ 0x140c29b00
 * 11 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d8c6e8 slot 10, class_141d8c758 slot 10
 * vtable slots:
 *   slot 10 of 0x141d8c6e8 vtable_141d8c6e8 [code]
 *   slot 10 of 0x141d8c758 vtable_141d8c758 [code]
 * interface:
 *   signature: i8@rax sub_140c29b00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8c6e8::vf8 at 0x140c19404, through class_141d8c6e8::vf10
 * virtual caller (likely): class_141d8c6e8::vf8 at 0x140c1942f, through class_141d8c6e8::vf10
 * virtual caller (likely): class_141d8c6e8::vf8 at 0x140c19444, through class_141d8c6e8::vf10
 * virtual caller (likely): class_141d8c758::vf8 at 0x140c19584, through class_141d8c758::vf10
 * virtual caller (likely): class_141d8c758::vf8 at 0x140c195af, through class_141d8c758::vf10
 * virtual caller (likely): class_141d8c758::vf8 at 0x140c195c4, through class_141d8c758::vf10
 */
struct s_140c29b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29b00_0) == 52, "");

// 0x140c29b00 sub_140c29b00 (11 bytes)
// likely: the result (heuristic)
int8_t sub_140c29b00(struct s_140c29b00_0 *a1)
{
    return a1->f0x30_32 == 0;
}
