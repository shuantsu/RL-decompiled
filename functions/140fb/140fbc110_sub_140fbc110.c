/* sub_140fbc110 @ 0x140fbc110
 * 14 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 18, class_141f176f8 slot 19, class_141f17a40 slot 18, class_141f17a40 slot 19, class_141f1a790 slot 18, class_141f1a790 slot 19, class_141f1b9b0 slot 18, class_141f1b9b0 slot 19, … (46 in all)
 * vtable slots:
 *   slot 18 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 19 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 18 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 19 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 18 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 19 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 18 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 19 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 18 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 19 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 18 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 19 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 18 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 19 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 18 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 19 of 0x141f1c360 vtable_141f1c360 [code]
 * interface:
 *   signature: i64@rax sub_140fbc110(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf13 at 0x1410317a0, through class_141f1ced8::vf18 (vf18__purecall)
 * virtual caller (likely): class_141f1ced8::vf13 at 0x141031813, through class_141f1ced8::vf18 (vf18__purecall)
 * virtual caller (likely): class_141f1ced8::vf3 at 0x1410322e3, through class_141f1ced8::vf19 (vf19__purecall)
 * virtual caller (likely): class_141f1ced8::vf15 at 0x141032632, through class_141f1ced8::vf18 (vf18__purecall)
 * virtual caller (likely): class_141f1ced8::vf15 at 0x141032985, through class_141f1ced8::vf18 (vf18__purecall)
 * virtual caller (likely): class_141f1ced8::vf7 at 0x141032c1e, through class_141f1ced8::vf18 (vf18__purecall)
 * virtual caller (likely): class_141f20180::vf14 at 0x14106687d, through class_141f20180::vf18 (vf18__purecall)
 */
struct s_140fbc110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc110_0) == 24, "");

// 0x140fbc110 sub_140fbc110 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_140fbc110(struct s_140fbc110_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    return v1 != 0 ? v1 : 0;
}
