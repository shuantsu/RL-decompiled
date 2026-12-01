/* class_14209b3d8::vf1_off96 @ 0x1418d42d0
 * name: class_14209b3d8::vf1_off96 (vtable); C name class_14209b3d8__vf1_off96
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d42dd sub_1418d7210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209b3d8 (slot 1 of its table at +0x60, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x14209b408 vtable_14209b408 [code]
 * interface:
 *   signature: i64@rax class_14209b3d8__vf1_off96(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d7210_1; /* likely: accessed elsewhere (types.h) */

// 0x1418d42d0 class_14209b3d8__vf1_off96 (27 bytes)
// likely: the result (heuristic)
struct s_1418d7210_1 *class_14209b3d8__vf1_off96(void *a1, struct s_1418d7210_1 *a2)
{
    sub_1418d7210(a1 - 96, a2);
    return a2;
}
