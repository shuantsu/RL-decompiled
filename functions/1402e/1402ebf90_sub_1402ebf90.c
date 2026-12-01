/* sub_1402ebf90 @ 0x1402ebf90
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8c8f8 slot 1, class_141f24608 slot 2
 * vtable slots:
 *   slot 1 of 0x141a8c8f8 vtable_141a8c8f8 [code]
 *   slot 2 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: void sub_1402ebf90(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf3 at 0x1410499ae, through class_141f1d9b0::vf2 (vf2__purecall)
 * virtual caller (likely): class_141f24608::vf14 at 0x1410b16b8, through class_141f24608::vf2 (vf2__purecall)
 */
struct s_1402ebf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ebf90_0) == 92, "");

// 0x1402ebf90 sub_1402ebf90 (8 bytes)
void sub_1402ebf90(struct s_1402ebf90_0 *a1)
{
    a1->f0x58_32 = 0;
    return;
}
