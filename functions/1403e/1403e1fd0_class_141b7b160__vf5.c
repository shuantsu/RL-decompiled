/* class_141b7b160::vf5 @ 0x1403e1fd0
 * name: class_141b7b160::vf5 (vtable); C name class_141b7b160__vf5
 * 28 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e1fd8 WaitForSingleObject (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b7b160 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141b7b160 vtable_141b7b160 [code]
 * interface:
 *   signature: i8@rax class_141b7b160__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b160; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1403e1fd0 class_141b7b160__vf5 (28 bytes)
// likely: the result (heuristic)
int8_t class_141b7b160__vf5(struct class_141b7b160 *this)
{
    bool v1;

    v1 = (uint32_t)WaitForSingleObject(this->f0x8_64) /* likely */ == 0;
    return v1;
}
