/* sub_1409d4e20 @ 0x1409d4e20
 * 11 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d0b870 slot 82, class_141d0bb08 slot 82, class_141d0bda8 slot 82, class_141d0c040 slot 82, class_141d0c2e0 slot 82, class_141d0c580 slot 82, class_141d0c818 slot 82, class_141d0cab0 slot 82, … (15 in all)
 * vtable slots:
 *   slot 82 of 0x141d0b870 vtable_141d0b870 [code]
 *   slot 82 of 0x141d0bb08 vtable_141d0bb08 [code]
 *   slot 82 of 0x141d0bda8 vtable_141d0bda8 [code]
 *   slot 82 of 0x141d0c040 vtable_141d0c040 [code]
 *   slot 82 of 0x141d0c2e0 vtable_141d0c2e0 [code]
 *   slot 82 of 0x141d0c580 vtable_141d0c580 [code]
 *   slot 82 of 0x141d0c818 vtable_141d0c818 [code]
 *   slot 82 of 0x141d0cab0 vtable_141d0cab0 [code]
 *   slot 82 of 0x141d0cd48 vtable_141d0cd48 [code]
 *   slot 82 of 0x141d0cfe0 vtable_141d0cfe0 [code]
 *   slot 82 of 0x141d0d278 vtable_141d0d278 [code]
 *   slot 82 of 0x141d0d510 vtable_141d0d510 [code]
 *   slot 82 of 0x141d0d7a8 vtable_141d0d7a8 [code]
 *   slot 82 of 0x141d0da40 vtable_141d0da40 [code]
 *   slot 82 of 0x141d8b918 vtable_141d8b918 [code]
 * interface:
 *   signature: i64@rax sub_1409d4e20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d4e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4e20_0) == 120, "");

// 0x1409d4e20 sub_1409d4e20 (11 bytes)
// likely: the result (heuristic)
void *sub_1409d4e20(struct s_1409d4e20_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0x70_64;
    return a2;
}
