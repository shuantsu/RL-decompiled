/* class_141b7f138::class_141b7f138 (8) @ 0x1405a9f50
 * name: class_141b7f138::class_141b7f138 (8) (vtable); C name class_141b7f138__ctor_8
 * 58 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a9f63 sub_1403a8120
 *   0x1405a9f76 sub_1403a8120
 *   0x1405a9f7e class_141b7eaa0::class_141b7eaa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7f138 g_141b7f138 stored
 *   0x141c15280 g_141c15280 stored
 * constructor candidate of class_141b7f138 [likely: installs]
 * interface:
 *   signature: void class_141b7f138__ctor_8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7f138; /* likely: a class, its layout is in types.h */

// 0x1405a9f50 class_141b7f138__ctor_8 (58 bytes)
// likely: that there is no result (heuristic)
void class_141b7f138__ctor_8(struct class_141b7f138 *this)
{
    this->vt = (void *)&g_141c15280;
    sub_1403a8120(this);
    this->vt = (void *)&g_141b7f138;
    sub_1403a8120(this);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    return;
}
