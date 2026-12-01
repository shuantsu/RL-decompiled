/* class_142014ce8::vf24 @ 0x141441bf0
 * name: class_142014ce8::vf24 (vtable); C name class_142014ce8__vf24
 * 45 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141441bff sub_1413659a0
 * tail calls:
 *   sub_141441b20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014ce8 (slot 24, overrides class_141dfd7b0::vf24) [likely]
 * vtable slots:
 *   slot 24 of 0x142014ce8 vtable_142014ce8 [code]
 * interface:
 *   signature: void class_142014ce8__vf24(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014ce8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32 */

struct s_141441b20_0; /* likely: accessed elsewhere (types.h) */

// 0x141441bf0 class_142014ce8__vf24 (45 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_142014ce8__vf24(struct class_142014ce8 *this, uint32_t a2)
{
    sub_1413659a0(this);
    sub_141441b20(this->f0x38_64, this->f0x40_32, a2) /* likely */; return;
}
