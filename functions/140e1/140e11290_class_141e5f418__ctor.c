/* class_141e5f418::class_141e5f418 @ 0x140e11290
 * name: class_141e5f418::class_141e5f418 (vtable); C name class_141e5f418__ctor
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e112a3 sub_1403a8120
 * tail calls:
 *   class_141a8a730::class_141a8a730 (17)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e5f418 g_141e5f418 stored
 * constructor candidate of class_141e5f418 [likely: installs]
 * interface:
 *   signature: void class_141e5f418__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5f418; /* likely: a class, its layout is in types.h */

// 0x140e11290 class_141e5f418__ctor (37 bytes)
// likely: that there is no result (heuristic)
void class_141e5f418__ctor(struct class_141e5f418 *this)
{
    this->vt = (void *)&g_141e5f418;
    sub_1403a8120(this);
    class_141a8a730__ctor_17((struct class_141a8a730 *)this); return;
}
