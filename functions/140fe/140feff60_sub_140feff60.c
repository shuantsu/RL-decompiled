/* sub_140feff60 @ 0x140feff60
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 80, class_141f1dd40 slot 80, class_141f1e098 slot 80, class_141f1e3f0 slot 80, class_141f1e9d8 slot 80, class_141f1ed40 slot 80, class_141f1f0a0 slot 80, class_141f20220 slot 80, … (13 in all)
 * vtable slots:
 *   slot 80 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 80 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 80 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 80 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 80 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 80 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 80 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 80 of 0x141f20220 vtable_141f20220 [code]
 *   slot 80 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 80 of 0x141f22528 vtable_141f22528 [code]
 *   slot 80 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 80 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 80 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: i16@rax sub_140feff60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f228a0::vf81 at 0x141097730, through class_141f228a0::vf80
 * virtual caller (likely): class_141f22c48::vf81 at 0x141098e00, through class_141f22c48::vf80
 * virtual caller (likely): class_141f22fc0::vf81 at 0x141099690, through class_141f22fc0::vf80
 */
struct s_140feff60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feff60_0) == 242, "");

// 0x140feff60 sub_140feff60 (8 bytes)
// likely: the result (heuristic)
int16_t sub_140feff60(struct s_140feff60_0 *a1)
{
    return a1->f0xf0_16;
}
