/* class_141cf7d08::vf90 @ 0x1405b9f10
 * name: class_141cf7d08::vf90 (vtable); C name class_141cf7d08__vf90
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405b9f1a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cf7d08 (slot 90, overrides class_141b7eaa0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141cf7d08 vtable_141cf7d08 [code]
 * interface:
 *   signature: i8@rax class_141cf7d08__vf90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405b9f10 class_141cf7d08__vf90 (31 bytes)
// likely: the result (heuristic)
int8_t class_141cf7d08__vf90(uint64_t a1, void *a2)
{
    bool v1;

    v1 = VCALL(a2, 181)(a2) /* likely */ != 0;
    return v1;
}
