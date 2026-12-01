/* class_142099af0::vf1 @ 0x1418a2e20
 * name: class_142099af0::vf1 (vtable); C name class_142099af0__vf1
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a2e2d sub_1418a3ca0
 * tail calls:
 *   SetEvent
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142099af0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142099af0 vtable_142099af0 [code]
 * interface:
 *   signature: void class_142099af0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099af0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1418a3ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a2e20 class_142099af0__vf1 (32 bytes)
// likely: that there is no result (heuristic)
void class_142099af0__vf1(struct class_142099af0 *this)
{
    sub_1418a3ca0(this->f0x18_64);
    SetEvent((void *)this + 8) /* likely */; return;
}
