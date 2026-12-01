/* class_141ee07b0::vf79 @ 0x140ee69d0
 * name: class_141ee07b0::vf79 (vtable); C name class_141ee07b0__vf79
 * 32 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee69e2 sub_140ee6230
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ee07b0 (slot 79, overrides class_141e75600::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141ee07b0 vtable_141ee07b0 [code]
 * interface:
 *   signature: void class_141ee07b0__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r8, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee07b0; /* likely: a class, its layout is in types.h; fields used here: f0x64_8 */

// 0x140ee69d0 class_141ee07b0__vf79 (32 bytes)
// likely: that there is no result (heuristic)
void class_141ee07b0__vf79(struct class_141ee07b0 *this, void *a2, uint64_t a3)
{
    this->f0x64_8 = (uint8_t)sub_140ee6230(a2, a3);
    return;
}
