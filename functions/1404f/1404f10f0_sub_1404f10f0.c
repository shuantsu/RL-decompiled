/* sub_1404f10f0 @ 0x1404f10f0
 * 49 bytes, 7 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bbad40 slot 78, class_141bc4698 slot 78, class_141bc97f0 slot 78, class_141bc9e30 slot 78
 * vtable slots:
 *   slot 78 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 78 of 0x141bc4698 vtable_141bc4698 [code]
 *   slot 78 of 0x141bc97f0 vtable_141bc97f0 [code]
 *   slot 78 of 0x141bc9e30 vtable_141bc9e30 [code]
 * interface:
 *   signature: void sub_1404f10f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f10f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[48];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[48];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f10f0_0) == 312, "");

// 0x1404f10f0 sub_1404f10f0 (49 bytes)
void sub_1404f10f0(struct s_1404f10f0_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a1->f0xc0_64 == a2) {
        a1->f0xc0_64 = a3;
    }
    if (a1->f0xf8_64 == a2) {
        a1->f0xf8_64 = a3;
    }
    if (a1->f0x130_64 == a2) {
        a1->f0x130_64 = a3;
    }
    return;
}
