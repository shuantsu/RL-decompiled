/* class_141e67020::vf79 @ 0x140e3fab0
 * name: class_141e67020::vf79 (vtable); C name class_141e67020__vf79
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to class_141c79d88::vf79
 * tail calls:
 *   class_141c79d88::vf79
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e67020 (slot 79, overrides class_141c79d88::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141e67020 vtable_141e67020 [code]
 * interface:
 *   signature: void class_141e67020__vf79(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, r10, r11, r12, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e67020; /* likely: a class, its layout is in types.h */

// 0x140e3fab0 class_141e67020__vf79 (5 bytes)
// likely: that there is no result (heuristic)
void class_141e67020__vf79(struct class_141e67020 *this)
{
    class_141c79d88__vf79((struct class_141c79d88 *)this); return;
}
