/* class_14207c950::class_14207c950 (2) @ 0x1417dd150
 * name: class_14207c950::class_14207c950 (2) (vtable); C name class_14207c950__ctor_2
 * 44 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dd16a sub_1417a2a60
 * tail calls:
 *   class_1420748a8::class_1420748a8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14207c950 g_14207c950 stored
 * constructor candidate of class_14207c950 [likely: installs]
 * interface:
 *   signature: void class_14207c950__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207c950; /* likely: a class, its layout is in types.h */

// 0x1417dd150 class_14207c950__ctor_2 (44 bytes)
// likely: that there is no result (heuristic)
void class_14207c950__ctor_2(struct class_14207c950 *this)
{
    this->vt = (void *)&g_14207c950;
    sub_1417a2a60((void *)this + 152);
    class_1420748a8__ctor_2((struct class_1420748a8 *)this); return;
}
