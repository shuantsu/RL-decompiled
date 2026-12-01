/* sub_140a5abb0 @ 0x140a5abb0
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d26b78 slot 5, class_141d26bb0 slot 5
 * vtable slots:
 *   slot 5 of 0x141d26b78 vtable_141d26b78 [code]
 *   slot 5 of 0x141d26bb0 vtable_141d26bb0 [code]
 * interface:
 *   signature: f32@xmm0 sub_140a5abb0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a5abb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5abb0_0) == 92, "");

// 0x140a5abb0 sub_140a5abb0 (14 bytes)
// likely: the result (heuristic)
float sub_140a5abb0(struct s_140a5abb0_0 *a1)
{
    return a1->f0x58_f32 * 250000.0f;
}
