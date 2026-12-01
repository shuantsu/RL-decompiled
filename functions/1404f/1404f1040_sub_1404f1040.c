/* sub_1404f1040 @ 0x1404f1040
 * 17 bytes, 3 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bb8e00 slot 78, class_141bb9a80 slot 78, class_141bbaa20 slot 78, class_141bbb380 slot 78, class_141bbc320 slot 78, class_141bbc640 slot 78, class_141bbc960 slot 78, class_141bbfea0 slot 78, … (20 in all)
 * vtable slots:
 *   slot 78 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 78 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 78 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 78 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 78 of 0x141bbc320 vtable_141bbc320 [code]
 *   slot 78 of 0x141bbc640 vtable_141bbc640 [code]
 *   slot 78 of 0x141bbc960 vtable_141bbc960 [code]
 *   slot 78 of 0x141bbfea0 vtable_141bbfea0 [code]
 *   slot 78 of 0x141bc01c0 vtable_141bc01c0 [code]
 *   slot 78 of 0x141bc1488 vtable_141bc1488 [code]
 *   slot 78 of 0x141bc1ad8 vtable_141bc1ad8 [code]
 *   slot 78 of 0x141bc5c78 vtable_141bc5c78 [code]
 *   slot 78 of 0x141bc6c30 vtable_141bc6c30 [code]
 *   slot 78 of 0x141bc8e90 vtable_141bc8e90 [code]
 *   slot 78 of 0x141bca470 vtable_141bca470 [code]
 *   slot 78 of 0x141bca790 vtable_141bca790 [code]
 * interface:
 *   signature: void sub_1404f1040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f1040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1040_0) == 200, "");

// 0x1404f1040 sub_1404f1040 (17 bytes)
void sub_1404f1040(struct s_1404f1040_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a1->f0xc0_64 == a2) {
        a1->f0xc0_64 = a3;
    }
    return;
}
