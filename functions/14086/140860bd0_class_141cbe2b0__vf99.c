/* class_141cbe2b0::vf99 @ 0x140860bd0
 * name: class_141cbe2b0::vf99 (vtable); C name class_141cbe2b0__vf99
 * 44 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140860be7 sub_140871680
 * tail calls:
 *   sub_14085b670
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cbe2b0 (slot 99, overrides class_141c813f8::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbe2b0 vtable_141cbe2b0 [code]
 * interface:
 *   signature: void class_141cbe2b0__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbe2b0; /* likely: a class, its layout is in types.h; fields used here: f0x188_64 */

struct s_14085b670_1; /* likely: accessed elsewhere (types.h) */

// 0x140860bd0 class_141cbe2b0__vf99 (44 bytes)
// likely: that there is no result (heuristic)
void class_141cbe2b0__vf99(struct class_141cbe2b0 *this)
{
    sub_14085b670(this, sub_140871680((void *)this + 384, this->f0x188_64)); return;
}
