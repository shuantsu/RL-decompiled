/* class_141e342d0::vf9 @ 0x140d9ae40
 * name: class_141e342d0::vf9 (vtable); C name class_141e342d0__vf9
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9ae49 sub_140da8110
 * tail calls:
 *   sub_1405d5630
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e342d0 (slot 9, overrides sub_1405d5630) [likely]
 * vtable slots:
 *   slot 9 of 0x141e342d0 vtable_141e342d0 [code]
 * interface:
 *   signature: void class_141e342d0__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e342d0; /* likely: a class, its layout is in types.h */

// 0x140d9ae40 class_141e342d0__vf9 (27 bytes)
// likely: that there is no result (heuristic)
void class_141e342d0__vf9(struct class_141e342d0 *this)
{
    sub_140da8110(this);
    sub_1405d5630(this); return;
}
