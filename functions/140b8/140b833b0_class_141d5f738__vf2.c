/* class_141d5f738::vf2 @ 0x140b833b0
 * name: class_141d5f738::vf2 (vtable); C name class_141d5f738__vf2
 * 146 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b833c7 sub_140560eb0
 *   0x140b833d3 sub_140560eb0
 *   0x140b833df sub_140560eb0
 *   0x140b833eb sub_140560eb0
 *   0x140b833f7 sub_140560fb0
 *   0x140b83403 sub_140560eb0
 *   0x140b8340f sub_140560eb0
 *   0x140b8341b sub_140560eb0
 *   0x140b83427 sub_140560eb0
 * tail calls:
 *   sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5f738 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d5f738 vtable_141d5f738 [code]
 * interface:
 *   signature: void class_141d5f738__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d5f738; /* likely: a class, its layout is in types.h */

// 0x140b833b0 class_141d5f738__vf2 (146 bytes)
// likely: that there is no result (heuristic)
void class_141d5f738__vf2(struct class_141d5f738 *this, struct s_140560eb0_0 *a2)
{
    sub_140560eb0(a2, (void *)this + 12) /* likely */;
    sub_140560eb0(a2, (void *)this + 18) /* likely */;
    sub_140560eb0(a2, (void *)this + 30) /* likely */;
    sub_140560eb0(a2, (void *)this + 36) /* likely */;
    sub_140560fb0(a2, (void *)this + 66) /* likely */;
    sub_140560eb0(a2, (void *)this + 42) /* likely */;
    sub_140560eb0(a2, (void *)this + 48) /* likely */;
    sub_140560eb0(a2, (void *)this + 54) /* likely */;
    sub_140560eb0(a2, (void *)this + 60) /* likely */;
    sub_140560eb0(a2, (void *)this + 24) /* likely */; return;
}
