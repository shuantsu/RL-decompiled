/* sub_140eec7e0 @ 0x140eec7e0
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eb2d40 slot 2, class_141eb2de8 slot 2
 * vtable slots:
 *   slot 2 of 0x141eb2d40 vtable_141eb2d40 [code]
 *   slot 2 of 0x141eb2de8 vtable_141eb2de8 [code]
 * interface:
 *   signature: void sub_140eec7e0(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140f6e110 at 0x140f6e19f, through class_141eb2d40::vf2
 */
struct s_140eec7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eec7e0_0) == 68, "");

// 0x140eec7e0 sub_140eec7e0 (5 bytes)
void sub_140eec7e0(struct s_140eec7e0_0 *a1)
{
    a1->f0x40_32 = a1->f0x40_32 & 0xfffffffe;
    return;
}
