/* sub_1404f1220 @ 0x1404f1220
 * 17 bytes, 3 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bbdc20 slot 78, class_141bc17a8 slot 78, class_141bcd670 slot 78, class_141bcdcb0 slot 78, class_141bcdfd0 slot 78, class_141bce2f0 slot 78, class_141bce610 slot 78, class_141bce930 slot 78, … (17 in all)
 * vtable slots:
 *   slot 78 of 0x141bbdc20 vtable_141bbdc20 [code]
 *   slot 78 of 0x141bc17a8 vtable_141bc17a8 [code]
 *   slot 78 of 0x141bcd670 vtable_141bcd670 [code]
 *   slot 78 of 0x141bcdcb0 vtable_141bcdcb0 [code]
 *   slot 78 of 0x141bcdfd0 vtable_141bcdfd0 [code]
 *   slot 78 of 0x141bce2f0 vtable_141bce2f0 [code]
 *   slot 78 of 0x141bce610 vtable_141bce610 [code]
 *   slot 78 of 0x141bce930 vtable_141bce930 [code]
 *   slot 78 of 0x141bcec68 vtable_141bcec68 [code]
 *   slot 78 of 0x141bcefa0 vtable_141bcefa0 [code]
 *   slot 78 of 0x141bcf610 vtable_141bcf610 [code]
 *   slot 78 of 0x141bcf948 vtable_141bcf948 [code]
 *   slot 78 of 0x141bcfc80 vtable_141bcfc80 [code]
 *   slot 78 of 0x141bcffb8 vtable_141bcffb8 [code]
 *   slot 78 of 0x141bd02f0 vtable_141bd02f0 [code]
 *   slot 78 of 0x141bd0628 vtable_141bd0628 [code]
 * interface:
 *   signature: void sub_1404f1220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f1220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1220_0) == 208, "");

// 0x1404f1220 sub_1404f1220 (17 bytes)
void sub_1404f1220(struct s_1404f1220_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a1->f0xc8_64 == a2) {
        a1->f0xc8_64 = a3;
    }
    return;
}
