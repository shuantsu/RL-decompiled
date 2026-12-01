/* class_141ca6f10::class_141ca6f10 (2) @ 0x14081da70
 * name: class_141ca6f10::class_141ca6f10 (2) (vtable); C name class_141ca6f10__ctor_2
 * 48 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081da8e sub_1403a8120
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca6f10 g_141ca6f10 stored
 *   0x141ca7180 g_141ca7180 stored
 * constructor candidate of class_141ca6f10 [likely: installs]
 * interface:
 *   signature: void class_141ca6f10__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca6f10; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x14081da70 class_141ca6f10__ctor_2 (48 bytes)
// likely: that there is no result (heuristic)
void class_141ca6f10__ctor_2(struct class_141ca6f10 *this)
{
    this->vt = (void *)&g_141ca6f10;
    this->f0x60_64 = (uint64_t)&g_141ca7180;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
