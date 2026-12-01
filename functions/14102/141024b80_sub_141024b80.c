/* sub_141024b80 @ 0x141024b80
 * 18 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1c0b8 slot 8, class_141f1c0b8 slot 9, class_141f1c188 slot 8, class_141f1c188 slot 9, class_141f1c258 slot 8, class_141f1c258 slot 9, class_141f1c328 slot 8, class_141f1c328 slot 9, … (11 in all)
 * vtable slots:
 *   slot 8 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 9 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 8 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 9 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 8 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 9 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 8 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 9 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 8 of 0x141f20180 vtable_141f20180 [code]
 *   slot 9 of 0x141f20180 vtable_141f20180 [code]
 *   slot 0 of 0x14200c6c0 vtable_14200c6c0 [code]
 * interface:
 *   signature: i64@rax sub_141024b80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf6 at 0x14103240b, through class_141f1ced8::vf9 (vf9__purecall)
 * virtual caller (likely): class_141f1ced8::vf15 at 0x1410324c1, through class_141f1ced8::vf8 (vf8__purecall)
 * virtual caller (likely): class_141f1ced8::vf7 at 0x141032b51, through class_141f1ced8::vf8 (vf8__purecall)
 * virtual caller (likely): class_141f20180::vf14 at 0x141066871, through class_141f20180::vf8 (vf8__purecall)
 */
struct s_141024b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024b80_0) == 24, "");

// 0x141024b80 sub_141024b80 (18 bytes)
// likely: the result (heuristic)
uint64_t sub_141024b80(struct s_141024b80_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    return v1 == 0 ? 0 : v1 + 16;
}
