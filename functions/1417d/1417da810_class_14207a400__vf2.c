/* class_14207a400::vf2 @ 0x1417da810
 * name: class_14207a400::vf2 (vtable); C name class_14207a400__vf2
 * 19 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417da814 sub_1417d84b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a400 (slot 2, overrides class_141cf49a8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x14207a400 vtable_14207a400 [code]
 * interface:
 *   signature: i8@rax class_14207a400__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a400; /* likely: a class, its layout is in types.h */

// 0x1417da810 class_14207a400__vf2 (19 bytes)
// likely: the result (heuristic)
int8_t class_14207a400__vf2(struct class_14207a400 *this)
{
    bool v1;

    v1 = (uint32_t)sub_1417d84b0(this) == 0;
    return v1;
}
