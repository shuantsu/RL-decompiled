/* sub_140450f60 @ 0x140450f60
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8deb0 slot 119, class_141b8e7e0 slot 119, class_141b90638 slot 119, class_1420a2590 slot 37
 * vtable slots:
 *   slot 119 of 0x141b8deb0 vtable_141b8deb0 [code]
 *   slot 119 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 119 of 0x141b90638 vtable_141b90638 [code]
 *   slot 37 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: f32@xmm0 sub_140450f60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140450f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140450f60_0) == 116, "");

// 0x140450f60 sub_140450f60 (6 bytes)
// likely: the result (heuristic)
float sub_140450f60(struct s_140450f60_0 *a1)
{
    return as_f32(a1->f0x70_32);
}
