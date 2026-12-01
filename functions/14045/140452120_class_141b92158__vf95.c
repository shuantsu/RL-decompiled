/* class_141b92158::vf95 @ 0x140452120
 * name: class_141b92158::vf95 (vtable); C name class_141b92158__vf95
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140452131 class_141b91990::vf95
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b92158 (slot 95, overrides class_141b91990::vf95) [likely]
 * vtable slots:
 *   slot 95 of 0x141b92158 vtable_141b92158 [code]
 * interface:
 *   signature: void class_141b92158__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b92158; /* likely: a class, its layout is in types.h */

struct s_140ba66f0_1; /* likely: accessed elsewhere (types.h) */

// 0x140452120 class_141b92158__vf95 (40 bytes)
// likely: that there is no result (heuristic)
void class_141b92158__vf95(struct class_141b92158 *this, struct s_140ba66f0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    class_141b91990__vf95((struct class_141b91990 *)this, a2, a3, a4, a5);
    this->vt->vf82(this) /* likely */; return;
}
