/* sub_140515cf0 @ 0x140515cf0
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be1030 (slot 191, overrides _purecall) [likely]
 * class: class_141be1030 (slot 192, overrides _purecall) [likely]
 * class: class_141be1030 (slot 193, overrides _purecall) [likely]
 * class: class_141be1030 (slot 194, overrides _purecall) [likely]
 * class: (22 more roles)
 * vtable slots:
 *   slot 191 of 0x141be1030 vtable_141be1030 [code]
 *   slot 192 of 0x141be1030 vtable_141be1030 [code]
 *   slot 193 of 0x141be1030 vtable_141be1030 [code]
 *   slot 194 of 0x141be1030 vtable_141be1030 [code]
 *   slot 195 of 0x141be1030 vtable_141be1030 [code]
 *   slot 196 of 0x141be1030 vtable_141be1030 [code]
 *   slot 197 of 0x141be1030 vtable_141be1030 [code]
 *   slot 198 of 0x141be1030 vtable_141be1030 [code]
 *   slot 199 of 0x141be1030 vtable_141be1030 [code]
 *   slot 200 of 0x141be1030 vtable_141be1030 [code]
 *   slot 201 of 0x141be1030 vtable_141be1030 [code]
 *   slot 202 of 0x141be1030 vtable_141be1030 [code]
 *   slot 203 of 0x141be1030 vtable_141be1030 [code]
 *   slot 204 of 0x141be1030 vtable_141be1030 [code]
 *   slot 205 of 0x141be1030 vtable_141be1030 [code]
 *   slot 206 of 0x141be1030 vtable_141be1030 [code]
 * interface:
 *   signature: void sub_140515cf0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140515cf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140515cf0_1) == 20, "");

// 0x140515cf0 sub_140515cf0 (5 bytes)
void sub_140515cf0(uint64_t a1, struct s_140515cf0_1 *a2)
{
    a2->f0x10_32 = a2->f0x10_32 + 1;
    return;
}
