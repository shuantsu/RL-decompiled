/* class_141b7b1e0::class_141b7b1e0 @ 0x1403de970
 * name: class_141b7b1e0::class_141b7b1e0 (vtable); C name class_141b7b1e0__ctor
 * 43 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403de989 class_141b7b120::vf2
 * tail calls:
 *   class_141b7b120::~class_141b7b120
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b1e0 g_141b7b1e0 stored
 * constructor candidate of class_141b7b1e0 [likely: installs]
 * interface:
 *   signature: void class_141b7b1e0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b1e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

// 0x1403de970 class_141b7b1e0__ctor (43 bytes)
// likely: that there is no result (heuristic)
void class_141b7b1e0__ctor(struct class_141b7b1e0 *this)
{
    this->vt = (void *)&g_141b7b1e0;
    if ((int32_t)this->f0x20_32 >= 1) {
        class_141b7b120__vf2((struct class_141b7b120 *)this);
    }
    class_141b7b120__dtor((struct class_141b7b120 *)this); return;
}
