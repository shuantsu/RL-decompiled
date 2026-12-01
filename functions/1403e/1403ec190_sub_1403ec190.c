/* sub_1403ec190 @ 0x1403ec190
 * 4 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7c078 slot 2, class_141b7c0d8 slot 2, class_141b7c140 slot 2, class_141b7c1a0 slot 2, class_141b7c200 slot 2
 * vtable slots:
 *   slot 2 of 0x141b7c078 vtable_141b7c078 [code]
 *   slot 2 of 0x141b7c0d8 vtable_141b7c0d8 [code]
 *   slot 2 of 0x141b7c140 vtable_141b7c140 [code]
 *   slot 2 of 0x141b7c1a0 vtable_141b7c1a0 [code]
 *   slot 2 of 0x141b7c200 vtable_141b7c200 [code]
 * interface:
 *   signature: void sub_1403ec190(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ec190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ec190_0) == 20, "");

// 0x1403ec190 sub_1403ec190 (4 bytes)
void sub_1403ec190(struct s_1403ec190_0 *a1, uint32_t a2)
{
    a1->f0x10_32 = a2;
    return;
}
