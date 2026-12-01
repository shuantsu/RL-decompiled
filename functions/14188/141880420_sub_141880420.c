/* sub_141880420 @ 0x141880420
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142094950 slot 48, class_142094e80 slot 48, class_142097020 slot 79
 * vtable slots:
 *   slot 48 of 0x142094950 vtable_142094950 [code]
 *   slot 48 of 0x142094e80 vtable_142094e80 [code]
 *   slot 79 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: f32@xmm0 sub_141880420(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141880420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141880420_0) == 476, "");

// 0x141880420 sub_141880420 (9 bytes)
// likely: the result (heuristic)
float sub_141880420(struct s_141880420_0 *a1)
{
    return as_f32(a1->f0x1d8_32);
}
