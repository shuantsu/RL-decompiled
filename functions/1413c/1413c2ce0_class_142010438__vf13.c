/* class_142010438::vf13 @ 0x1413c2ce0
 * name: class_142010438::vf13 (vtable); C name class_142010438__vf13
 * 23 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2ce8 fflush (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010438 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142010438 vtable_142010438 [code]
 * interface:
 *   signature: i8@rax class_142010438__vf13(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010438; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x1413c2ce0 class_142010438__vf13 (23 bytes)
// likely: the result (heuristic)
int8_t class_142010438__vf13(struct class_142010438 *this)
{
    bool v1;

    v1 = (uint32_t)fflush(this->f0x20_64) /* likely */ == 0;
    return v1;
}
