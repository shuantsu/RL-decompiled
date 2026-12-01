/* class_141f41d40::vf2 @ 0x141117590
 * name: class_141f41d40::vf2 (vtable); C name class_141f41d40__vf2
 * 23 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141117598 sub_141117cc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f41d40 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f41d40 vtable_141f41d40 [code]
 * interface:
 *   signature: i32@rax class_141f41d40__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41d40; /* likely: a class, its layout is in types.h */

// 0x141117590 class_141f41d40__vf2 (23 bytes)
// likely: the result (heuristic)
int32_t class_141f41d40__vf2(struct class_141f41d40 *this)
{
    sub_141117cc0((void *)this + 8);
    return 1;
}
