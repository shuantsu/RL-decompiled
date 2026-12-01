/* class_141c08968::class_141c08968 (2) @ 0x140587fb0
 * name: class_141c08968::class_141c08968 (2) (vtable); C name class_141c08968__ctor_2
 * 70 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140587fc3 sub_1403a8120
 *   0x140587fcf sub_140300700
 *   0x140587fe2 sub_1403a8120
 *   0x140587fea class_141b8cfe8::class_141b8cfe8 (4)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c08968 g_141c08968 stored
 *   0x141c08c78 g_141c08c78 stored
 * constructor candidate of class_141c08968 [likely: installs]
 * interface:
 *   signature: void class_141c08968__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08968; /* likely: a class, its layout is in types.h */

// 0x140587fb0 class_141c08968__ctor_2 (70 bytes)
// likely: that there is no result (heuristic)
void class_141c08968__ctor_2(struct class_141c08968 *this)
{
    this->vt = (void *)&g_141c08c78;
    sub_1403a8120(this);
    sub_140300700((void *)this + 384);
    this->vt = (void *)&g_141c08968;
    sub_1403a8120(this);
    class_141b8cfe8__ctor_4((struct class_141b8cfe8 *)this);
    return;
}
