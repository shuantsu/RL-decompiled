/* class_141e19ec0::vf14 @ 0x140d3a5d0
 * name: class_141e19ec0::vf14 (vtable); C name class_141e19ec0__vf14
 * 72 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3a5ef sub_140d32440
 * tail calls:
 *   sub_140d3a620
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e19ec0 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: void class_141e19ec0__vf14(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d3a620_2; /* likely: accessed elsewhere (types.h) */

struct class_141e19ec0; /* likely: a class, its layout is in types.h */

// 0x140d3a5d0 class_141e19ec0__vf14 (72 bytes)
// likely: that there is no result (heuristic)
void class_141e19ec0__vf14(struct class_141e19ec0 *this, uint64_t a2, struct s_140d3a620_2 *a3, void *a4)
{
    sub_140d32440(this);
    sub_140d3a620(this, __noarg, a3, a4); return;
}
