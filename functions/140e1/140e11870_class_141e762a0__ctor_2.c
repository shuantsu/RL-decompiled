/* class_141e762a0::class_141e762a0 (2) @ 0x140e11870
 * name: class_141e762a0::class_141e762a0 (2) (vtable); C name class_141e762a0__ctor_2
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e11883 sub_1403a8120
 * tail calls:
 *   class_141e6d2a8::class_141e6d2a8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e762a0 g_141e762a0 stored
 * constructor candidate of class_141e762a0 [likely: installs]
 * interface:
 *   signature: void class_141e762a0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e762a0; /* likely: a class, its layout is in types.h */

// 0x140e11870 class_141e762a0__ctor_2 (37 bytes)
// likely: that there is no result (heuristic)
void class_141e762a0__ctor_2(struct class_141e762a0 *this)
{
    this->vt = (void *)&g_141e762a0;
    sub_1403a8120(this);
    class_141e6d2a8__ctor_2((struct class_141e6d2a8 *)this); return;
}
