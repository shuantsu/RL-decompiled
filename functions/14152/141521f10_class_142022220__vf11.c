/* class_142022220::vf11 @ 0x141521f10
 * name: class_142022220::vf11 (vtable); C name class_142022220__vf11
 * 32 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141521f24 sub_1415206f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142022220 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf11(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141521f10 class_142022220__vf11 (32 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf11(uint64_t a1, void *a2, uint32_t a3)
{
    sub_1415206f0(a2 == NULL ? 0 : (uint64_t)a2 - 32, a3);
    return 1;
}
