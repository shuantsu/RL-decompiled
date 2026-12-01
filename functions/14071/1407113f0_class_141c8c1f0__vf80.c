/* class_141c8c1f0::vf80 @ 0x1407113f0
 * name: class_141c8c1f0::vf80 (vtable); C name class_141c8c1f0__vf80
 * 45 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140711400 class_141c8a330::vf80
 * tail calls:
 *   sub_140702e50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8c1f0 (slot 80, overrides class_141c8a330::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c8c1f0 vtable_141c8c1f0 [code]
 * interface:
 *   signature: void class_141c8c1f0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140702e50_1; /* likely: accessed elsewhere (types.h) */

struct class_141c8c1f0; /* likely: a class, its layout is in types.h */

// 0x1407113f0 class_141c8c1f0__vf80 (45 bytes)
// likely: that there is no result (heuristic)
void class_141c8c1f0__vf80(struct class_141c8c1f0 *this, struct s_140702e50_1 *a2)
{
    class_141c8a330__vf80((struct class_141c8a330 *)this, a2);
    sub_140702e50(this, a2, 0); return;
}
