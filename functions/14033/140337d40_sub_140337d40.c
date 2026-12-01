/* sub_140337d40 @ 0x140337d40
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b5db10 slot 82, class_141b5ddd8 slot 82, class_141b5e358 slot 82, class_141b5e8a8 slot 82, class_141f22348 slot 33, class_141f236a8 slot 33, class_141f23918 slot 33, class_141f23a68 slot 23
 * vtable slots:
 *   slot 82 of 0x141b5db10 vtable_141b5db10 [code]
 *   slot 82 of 0x141b5ddd8 vtable_141b5ddd8 [code]
 *   slot 82 of 0x141b5e358 vtable_141b5e358 [code]
 *   slot 82 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 *   slot 33 of 0x141f22348 vtable_141f22348 [code]
 *   slot 33 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 33 of 0x141f23918 vtable_141f23918 [code]
 *   slot 23 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: i64@rax sub_140337d40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b5e8a8::vf83 at 0x14033bb9c, through class_141b5e8a8::vf82
 * virtual caller (likely): class_141b5e8a8::vf83 at 0x14033bc3c, through class_141b5e8a8::vf82
 * virtual caller (likely): class_141b5db10::vf83 at 0x14033c165, through class_141b5db10::vf82
 * virtual caller (likely): class_141b5db10::vf83 at 0x14033c970, through class_141b5db10::vf82
 * virtual caller (likely): class_141b5e8a8::vf8 at 0x14033dd7f, through class_141b5e8a8::vf82
 * virtual caller (likely): class_141b5e8a8::vf8 at 0x14033de2f, through class_141b5e8a8::vf82
 */
struct s_140337d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337d40_0) == 136, "");

// 0x140337d40 sub_140337d40 (8 bytes)
// likely: the result (heuristic)
void *sub_140337d40(struct s_140337d40_0 *a1)
{
    return (void *)a1->f0x80_64;
}
