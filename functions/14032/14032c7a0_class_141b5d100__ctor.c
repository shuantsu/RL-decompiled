/* class_141b5d100::class_141b5d100 @ 0x14032c7a0
 * name: class_141b5d100::class_141b5d100 (vtable); C name class_141b5d100__ctor
 * 48 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032c7be sub_1403a8120
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d100 g_141b5d100 stored
 *   0x141b5d378 g_141b5d378 stored
 * constructor candidate of class_141b5d100 [likely: installs]
 * interface:
 *   signature: void class_141b5d100__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d100; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x14032c7a0 class_141b5d100__ctor (48 bytes)
// likely: that there is no result (heuristic)
void class_141b5d100__ctor(struct class_141b5d100 *this)
{
    this->vt = (void *)&g_141b5d100;
    this->f0x60_64 = (uint64_t)&g_141b5d378;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
