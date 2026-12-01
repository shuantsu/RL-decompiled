/* class_141d83c60::vf7 @ 0x140c29cf0
 * name: class_141d83c60::vf7 (vtable); C name class_141d83c60__vf7
 * 28 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c29cf8 ordinal_13 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d83c60 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i8@rax class_141d83c60__vf7(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c29cf0 class_141d83c60__vf7 (28 bytes)
// likely: the result (heuristic)
int8_t class_141d83c60__vf7(struct class_141d83c60 *this)
{
    bool v1;

    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be50)(this->f0x20_64) /* likely */ == 0;
    return v1;
}
