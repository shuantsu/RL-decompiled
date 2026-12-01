/* class_141e64ea8::vf78 @ 0x140e3fa90
 * name: class_141e64ea8::vf78 (vtable); C name class_141e64ea8__vf78
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3fa99 class_141a8b210::vf78
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512678 g_142512678 write 8
 * class: class_141e64ea8 (slot 78, overrides class_141a8b210::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141e64ea8 vtable_141e64ea8 [code]
 * interface:
 *   signature: void class_141e64ea8__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e64ea8; /* likely: a class, its layout is in types.h */

// 0x140e3fa90 class_141e64ea8__vf78 (27 bytes)
// likely: that there is no result (heuristic)
void class_141e64ea8__vf78(struct class_141e64ea8 *this)
{
    class_141a8b210__vf78((struct class_141a8b210 *)this);
    *(ptr_u *)&g_142512678 = this;
    return;
}
