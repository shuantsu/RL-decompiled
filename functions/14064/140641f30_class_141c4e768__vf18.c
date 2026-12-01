/* class_141c4e768::vf18 @ 0x140641f30
 * name: class_141c4e768::vf18 (vtable); C name class_141c4e768__vf18
 * 74 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140641f3d sub_1403b22b0
 *   0x140641f59 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc1d0 g_1424fc1d0 read 8
 * class: class_141c4e768 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c4e768 vtable_141c4e768 [code]
 * interface:
 *   signature: void class_141c4e768__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4e768; /* likely: a class, its layout is in types.h */

// 0x140641f30 class_141c4e768__vf18 (74 bytes)
// likely: that there is no result (heuristic)
void class_141c4e768__vf18(struct class_141c4e768 *this)
{
    uint64_t v1;

    sub_1403b22b0(this);
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc1d0, 0), 0, 0) /* likely */; return;
}
