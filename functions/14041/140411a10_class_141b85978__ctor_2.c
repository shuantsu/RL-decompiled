/* class_141b85978::class_141b85978 (2) @ 0x140411a10
 * name: class_141b85978::class_141b85978 (2) (vtable); C name class_141b85978__ctor_2
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140411a23 sub_1405535e0
 * tail calls:
 *   class_141bff430::~class_141bff430
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85978 g_141b85978 stored
 * constructor candidate of class_141b85978 [likely: installs]
 * interface:
 *   signature: void class_141b85978__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b85978; /* likely: a class, its layout is in types.h */

// 0x140411a10 class_141b85978__ctor_2 (37 bytes)
// likely: that there is no result (heuristic)
void class_141b85978__ctor_2(struct class_141b85978 *this)
{
    this->vt = (void *)&g_141b85978;
    sub_1405535e0(this);
    class_141bff430__dtor((struct class_141bff430 *)this); return;
}
