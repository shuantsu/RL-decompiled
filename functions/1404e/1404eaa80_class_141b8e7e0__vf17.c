/* class_141b8e7e0::vf17 @ 0x1404eaa80
 * name: class_141b8e7e0::vf17 (vtable); C name class_141b8e7e0__vf17
 * 18 bytes, 1 blocks, 4 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eaa84 sub_1403b2570
 * tail calls:
 *   sub_14054d3e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8e7e0 (slot 17, overrides sub_1403b2570; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 17 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 17 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

// 0x1404eaa80 class_141b8e7e0__vf17 (18 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf17(struct class_141b8e7e0 *this)
{
    sub_1403b2570(this);
    sub_14054d3e0(); return;
}
