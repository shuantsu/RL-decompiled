/* class_141ee6ce0::vf84 @ 0x140f5da80
 * name: class_141ee6ce0::vf84 (vtable); C name class_141ee6ce0__vf84
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5da89 class_141ee55e0::vf84
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ee6ce0 (slot 84, overrides class_141ee55e0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 * interface:
 *   signature: void class_141ee6ce0__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee6ce0; /* likely: a class, its layout is in types.h */

// 0x140f5da80 class_141ee6ce0__vf84 (32 bytes)
// likely: that there is no result (heuristic)
void class_141ee6ce0__vf84(struct class_141ee6ce0 *this, uint128_t a2)
{
    class_141ee55e0__vf84((struct class_141ee55e0 *)this, a2);
    this->vt->vf177(this) /* likely */; return;
}
