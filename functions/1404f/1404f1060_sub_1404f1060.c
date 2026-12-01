/* sub_1404f1060 @ 0x1404f1060
 * 33 bytes, 5 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bb9440 slot 78, class_141bb9760 slot 78, class_141bb9da0 slot 78, class_141bbcc80 slot 78, class_141bbe260 slot 78, class_141bbebe0 slot 78, class_141bbef00 slot 78, class_141bbf220 slot 78, … (17 in all)
 * vtable slots:
 *   slot 78 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 78 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 78 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 78 of 0x141bbcc80 vtable_141bbcc80 [code]
 *   slot 78 of 0x141bbe260 vtable_141bbe260 [code]
 *   slot 78 of 0x141bbebe0 vtable_141bbebe0 [code]
 *   slot 78 of 0x141bbef00 vtable_141bbef00 [code]
 *   slot 78 of 0x141bbf220 vtable_141bbf220 [code]
 *   slot 78 of 0x141bc04e0 vtable_141bc04e0 [code]
 *   slot 78 of 0x141bc4058 vtable_141bc4058 [code]
 *   slot 78 of 0x141bc4cd8 vtable_141bc4cd8 [code]
 *   slot 78 of 0x141bc5318 vtable_141bc5318 [code]
 *   slot 78 of 0x141bc5638 vtable_141bc5638 [code]
 *   slot 78 of 0x141bc6f50 vtable_141bc6f50 [code]
 *   slot 78 of 0x141bc94d0 vtable_141bc94d0 [code]
 *   slot 78 of 0x141bca150 vtable_141bca150 [code]
 * interface:
 *   signature: void sub_1404f1060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f1060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[48];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1060_0) == 256, "");

// 0x1404f1060 sub_1404f1060 (33 bytes)
void sub_1404f1060(struct s_1404f1060_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a1->f0xc0_64 == a2) {
        a1->f0xc0_64 = a3;
    }
    if (a1->f0xf8_64 == a2) {
        a1->f0xf8_64 = a3;
    }
    return;
}
