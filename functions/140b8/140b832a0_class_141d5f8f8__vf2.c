/* class_141d5f8f8::vf2 @ 0x140b832a0
 * name: class_141d5f8f8::vf2 (vtable); C name class_141d5f8f8__vf2
 * 218 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b832b7 sub_140560eb0
 *   0x140b832c3 sub_140560eb0
 *   0x140b832cf sub_140560eb0
 *   0x140b832db sub_140560eb0
 *   0x140b832e7 sub_140560fb0
 *   0x140b832f3 sub_140560eb0
 *   0x140b832ff sub_140560eb0
 *   0x140b8330b sub_140560eb0
 *   0x140b83317 sub_140560eb0
 *   0x140b83323 sub_140560eb0
 *   0x140b8332f sub_140560eb0
 *   0x140b8333b sub_140560eb0
 *   0x140b83347 sub_140560eb0
 *   0x140b83353 sub_140560eb0
 *   0x140b8335f sub_140560eb0
 * tail calls:
 *   sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5f8f8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d5f8f8 vtable_141d5f8f8 [code]
 * interface:
 *   signature: void class_141d5f8f8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d5f8f8; /* likely: a class, its layout is in types.h */

// 0x140b832a0 class_141d5f8f8__vf2 (218 bytes)
// likely: that there is no result (heuristic)
void class_141d5f8f8__vf2(struct class_141d5f8f8 *this, struct s_140560eb0_0 *a2)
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
    sub_140560eb0(a2, (void *)this + 24) /* likely */;
    sub_140560eb0(a2, (void *)this + 72) /* likely */;
    sub_140560eb0(a2, (void *)this + 78) /* likely */;
    sub_140560eb0(a2, (void *)this + 84) /* likely */;
    sub_140560eb0(a2, (void *)this + 90) /* likely */;
    sub_140560eb0(a2, (void *)this + 96) /* likely */;
    sub_140560eb0(a2, (void *)this + 102) /* likely */; return;
}
