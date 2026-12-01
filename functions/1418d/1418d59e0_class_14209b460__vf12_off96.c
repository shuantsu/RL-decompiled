/* class_14209b460::vf12_off96 @ 0x1418d59e0
 * name: class_14209b460::vf12_off96 (vtable); C name class_14209b460__vf12_off96
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14209b460 (slot 12 of its table at +0x60, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 12 of 0x14209b490 vtable_14209b490 [code]
 * interface:
 *   signature: f32@xmm0 class_14209b460__vf12_off96(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d59e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d59e0_0) == 60, "");

// 0x1418d59e0 class_14209b460__vf12_off96 (6 bytes)
// likely: the result (heuristic)
float class_14209b460__vf12_off96(struct s_1418d59e0_0 *a1)
{
    return as_f32(a1->f0x38_32);
}
