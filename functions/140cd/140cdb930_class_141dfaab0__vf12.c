/* class_141dfaab0::vf12 @ 0x140cdb930
 * name: class_141dfaab0::vf12 (vtable); C name class_141dfaab0__vf12
 * 32 bytes, 3 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdb934 class_142008a50::vf12
 * tail calls:
 *   sub_140dc2070
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1784 g_1423c1784 read 4
 * class: class_141dfaab0 (slot 12, overrides class_142008a50::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h */

// 0x140cdb930 class_141dfaab0__vf12 (32 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf12(struct class_141dfaab0 *this)
{
    class_142008a50__vf12((struct class_142008a50 *)this);
    if (*(uint32_u *)&g_1423c1784 == 0) {
        return;
    }
    sub_140dc2070(); return;
}
