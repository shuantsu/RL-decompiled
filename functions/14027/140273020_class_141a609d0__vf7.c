/* class_141a609d0::vf7 @ 0x140273020
 * name: class_141a609d0::vf7 (vtable); C name class_141a609d0__vf7
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140273030 sub_140273230
 * tail calls:
 *   sub_14027ac80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a609d0 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141a609d0 vtable_141a609d0 [code]
 * interface:
 *   signature: void class_141a609d0__vf7(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct class_141a609d0; /* likely: a class, its layout is in types.h */

// 0x140273020 class_141a609d0__vf7 (42 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141a609d0__vf7(struct class_141a609d0 *this, struct class_141a60bd8 *a2)
{
    sub_140273230(this, a2) /* likely */;
    sub_14027ac80(this, a2) /* likely */; return;
}
