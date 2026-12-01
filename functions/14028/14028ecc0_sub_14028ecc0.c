/* sub_14028ecc0 @ 0x14028ecc0
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a611b8 slot 12, class_141b8deb0 slot 118, class_141b8e7e0 slot 118, class_141b90638 slot 118, class_141cb45a0 slot 6, class_141cb45f0 slot 6, class_141cb4640 slot 6, class_141cb4690 slot 6, … (11 in all)
 * vtable slots:
 *   slot 12 of 0x141a611b8 vtable_141a611b8 [code]
 *   slot 118 of 0x141b8deb0 vtable_141b8deb0 [code]
 *   slot 118 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 118 of 0x141b90638 vtable_141b90638 [code]
 *   slot 6 of 0x141cb45a0 vtable_141cb45a0 [code]
 *   slot 6 of 0x141cb45f0 vtable_141cb45f0 [code]
 *   slot 6 of 0x141cb4640 vtable_141cb4640 [code]
 *   slot 6 of 0x141cb4690 vtable_141cb4690 [code]
 *   slot 6 of 0x141cb46e0 vtable_141cb46e0 [code]
 *   slot 6 of 0x141cb4730 vtable_141cb4730 [code]
 *   slot 36 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: f32@xmm0 sub_14028ecc0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a611b8::vf1 at 0x14028d8dd, through class_141a611b8::vf12 (vf12__purecall)
 * virtual caller (likely): class_141a611b8::vf1 at 0x14028d8e9, through class_141a611b8::vf12 (vf12__purecall)
 * virtual caller (likely): class_141a611b8::vf1 at 0x14028d8f5, through class_141a611b8::vf12 (vf12__purecall)
 */
struct s_14028ecc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028ecc0_0) == 112, "");

// 0x14028ecc0 sub_14028ecc0 (6 bytes)
// likely: the result (heuristic)
float sub_14028ecc0(struct s_14028ecc0_0 *a1)
{
    return as_f32(a1->f0x6c_32);
}
