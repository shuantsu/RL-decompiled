/* class_141e67a18::class_141e67a18 @ 0x140e114d0
 * name: class_141e67a18::class_141e67a18 (vtable); C name class_141e67a18__ctor
 * 46 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e114e3 sub_1403a8120
 *   0x140e114ec sub_140e0f330
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e67a18 g_141e67a18 stored
 * constructor candidate of class_141e67a18 [likely: installs]
 * interface:
 *   signature: void class_141e67a18__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e67a18; /* likely: a class, its layout is in types.h */

// 0x140e114d0 class_141e67a18__ctor (46 bytes)
// likely: that there is no result (heuristic)
void class_141e67a18__ctor(struct class_141e67a18 *this)
{
    this->vt = (void *)&g_141e67a18;
    sub_1403a8120(this);
    sub_140e0f330((void *)this + 104);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
