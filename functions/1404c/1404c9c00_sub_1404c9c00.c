/* sub_1404c9c00 @ 0x1404c9c00
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bcc6d0 slot 99, class_141bcc9f0 slot 99
 * vtable slots:
 *   slot 99 of 0x141bcc6d0 vtable_141bcc6d0 [code]
 *   slot 99 of 0x141bcc9f0 vtable_141bcc9f0 [code]
 * interface:
 *   signature: void sub_1404c9c00(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c9c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9c00_0) == 200, "");

// 0x1404c9c00 sub_1404c9c00 (12 bytes)
void sub_1404c9c00(struct s_1404c9c00_0 *a1)
{
    a1->f0xc0_64 = 0;
    return;
}
