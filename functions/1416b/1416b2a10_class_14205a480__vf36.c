/* class_14205a480::vf36 @ 0x1416b2a10
 * name: class_14205a480::vf36 (vtable); C name class_14205a480__vf36
 * 30 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b2a1e strstr (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14205a830 "_level9998"
 * class: class_14205a480 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: i8@rax class_14205a480__vf36(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416b2a10 class_14205a480__vf36 (30 bytes)
// likely: the result; parameter a1, a2 (heuristic)
int8_t class_14205a480__vf36(uint64_t a1, uint64_t a2)
{
    bool v1;

    v1 = strstr(a2, "_level9998") /* likely */ != 0;
    return v1;
}
